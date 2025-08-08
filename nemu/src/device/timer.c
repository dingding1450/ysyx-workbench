/***************************************************************************************
* Copyright (c) 2014-2024 Zihao Yu, Nanjing University
*
* NEMU is licensed under Mulan PSL v2.
* You can use this software according to the terms and conditions of the Mulan PSL v2.
* You may obtain a copy of Mulan PSL v2 at:
*          http://license.coscl.org.cn/MulanPSL2
*
* THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
* EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
* MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
*
* See the Mulan PSL v2 for more details.
***************************************************************************************/

#include <device/map.h>
#include <device/alarm.h>
#include <utils.h>

/*
指向这块 RTC 的寄存器镜像空间的基址（8 字节）。在 init_timer() 里通过 new_space(8) 分配。
以 uint32_t* 视角访问：rtc_port_base[0] 是偏移 0 的 32 位寄存器，rtc_port_base[1] 是偏移 4 的 32 位寄存器。
*/
static uint32_t *rtc_port_base = NULL;

/*
这是设备回调：当 CPU 访问映射地址时，IO 框架会调用它。
形参：
offset：本次访问在设备窗口内的字节偏移（0 或 4）。
len：访问字节数（通常为 4；代码没 assert，可加 assert(len == 4) 更稳）。
is_write：是否是写。这里只对读感兴趣。
逻辑：
assert(offset == 0 || 4)：只允许访问两个寄存器（低 32/高 32）。
当 CPU 读偏移 4（高 32 位）时：
取当前时间 get_time()（单位一般是微秒，取决于平台实现）。
把时间拆成低 32 / 高 32 写入镜像空间：
rtc_port_base[0] ← 低 32 位
rtc_port_base[1] ← 高 32 位
关键时序点：在 NEMU 的 map_read() 里，先调用回调→再从镜像读取返回值。
所以当读偏移 4 时，这里先“刷新/锁存”两个 32 位寄存器，再返回高 32 的那个值。配合软件“先读高，再读低”，可以拿到同一时刻的 64 位时间快照（防止跨 32 位进位造成撕裂）。
*/
static void rtc_io_handler(uint32_t offset, int len, bool is_write) {
  assert(offset == 0 || offset == 4);
  if (!is_write && offset == 4) {
    uint64_t us = get_time();
    rtc_port_base[0] = (uint32_t)us;
    rtc_port_base[1] = us >> 32;
  }
}

/*
非 AM 目标时有效：注册一个周期回调，被闹钟系统定时调用。
timer_intr() 的作用很单纯：如果 NEMU 处在“正在运行”状态，就调用 dev_raise_intr() 拉起一个设备中断（把外设中断 pending 置位）。
这就是“时钟中断”模拟的来源：闹钟→回调→置 pending → CPU 下一条指令前看到外部中断。
*/
#ifndef CONFIG_TARGET_AM
static void timer_intr() {
  if (nemu_state.state == NEMU_RUNNING) {
    extern void dev_raise_intr();
    dev_raise_intr();
  }
}
#endif

/*
设备初始化：
new_space(8)：在 IO 专用内存池里给 RTC 划 8 个字节（偏移 0 / 4 各一个 32-bit 寄存器）。
根据编译选项选择注册为 端口映射（PIO） 还是 内存映射（MMIO）：
add_pio_map("rtc", CONFIG_RTC_PORT, ..., 8, rtc_io_handler)
add_mmio_map("rtc", CONFIG_RTC_MMIO, ..., 8, rtc_io_handler)
注册回调 rtc_io_handler：以后任何对这 8 字节窗口的访问，都会触发它。
IFNDEF(CONFIG_TARGET_AM, add_alarm_handle(timer_intr));
如果不是 AM 目标，就向“闹钟系统”登记 timer_intr 这个周期回调，用于周期地产生时钟中断。
*/
void init_timer() {
  rtc_port_base = (uint32_t *)new_space(8);
#ifdef CONFIG_HAS_PORT_IO
  add_pio_map ("rtc", CONFIG_RTC_PORT, rtc_port_base, 8, rtc_io_handler);
#else
  add_mmio_map("rtc", CONFIG_RTC_MMIO, rtc_port_base, 8, rtc_io_handler);
#endif
  IFNDEF(CONFIG_TARGET_AM, add_alarm_handle(timer_intr));
}
