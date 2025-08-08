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

#include <utils.h>
#include <device/map.h>

/* http://en.wikibooks.org/wiki/Serial_Programming/8250_UART_Programming */
// NOTE: this is compatible to 16550

#define CH_OFFSET 0

static uint8_t *serial_base = NULL;

/*
把一个字符输出到宿主终端。
MUXDEF(cond, A, B) 是条件编译宏：
若编在 AM 目标（CONFIG_TARGET_AM），调用 putch(ch)（AM/klib 提供的字符输出）。
否则用标准库 putc(ch, stderr) 输出到 标准错误（stderr 通常无缓冲或行缓冲，便于立刻看到；也避免和其它 stdout 输出混在一起）。
*/
static void serial_putc(char ch) {
  MUXDEF(CONFIG_TARGET_AM, putch(ch), putc(ch, stderr));
}

/*
这是设备回调。框架在 map_write/map_read 时会调用它：
offset：此次访问在该设备区间内的相对偏移（addr - map->low）。
len：访问字节数。这里断言只能是 1（历史上串口数据寄存器是 8 位），否则报错。
is_write：true=CPU 在写寄存器；false=CPU 在读寄存器。
逻辑：
仅当 offset == 0（也就是数据寄存器）才支持。
写：读取镜像区 serial_base[0]（注意，框架先把数据写入镜像，再调回调），然后 serial_putc() 打到宿主终端。
读：这里不支持（直接 panic）。简化模型里没实现从串口接收。
其他 offset：也不支持，直接 panic。
⚠️ 回调为什么能看到 serial_base[0] 里已经是刚写的字节？
因为 map_write() 的顺序是：先 host_write(space+offset, data)→ 再 invoke_callback(...)。这就是“寄存器镜像→副作用”的典型时序。
*/
static void serial_io_handler(uint32_t offset, int len, bool is_write) {
  assert(len == 1);
  switch (offset) {
    /* We bind the serial port with the host stderr in NEMU. */
    case CH_OFFSET:
      if (is_write) serial_putc(serial_base[0]);
      else panic("do not support read");
      break;
    default: panic("do not support offset = %d", offset);
  }
}

/*
设备初始化：
new_space(8)：在 I/O 大内存池里分 8 字节给串口（页对齐管理，之前你看过）。8 字节对应传统 16550 寄存器窗口大小（0x3F8~0x3FF）。
根据配置选择 PIO 或 MMIO：
add_pio_map("serial", CONFIG_SERIAL_PORT, serial_base, 8, serial_io_handler);
端口映射（x86 的 in/out 风格），通常 CONFIG_SERIAL_PORT 是 0x3F8。
add_mmio_map("serial", CONFIG_SERIAL_MMIO, serial_base, 8, serial_io_handler);
内存映射（RISC-V/ARM 风格），通常 CONFIG_SERIAL_MMIO 是 0xa00003f8。
这两种方式效果等价：都是把这一段地址映射到 serial_base，并把回调挂上。
*/
void init_serial() {
  serial_base = new_space(8);
#ifdef CONFIG_HAS_PORT_IO
  add_pio_map ("serial", CONFIG_SERIAL_PORT, serial_base, 8, serial_io_handler);
#else
  add_mmio_map("serial", CONFIG_SERIAL_MMIO, serial_base, 8, serial_io_handler);
#endif

}
