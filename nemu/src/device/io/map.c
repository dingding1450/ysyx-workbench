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

#include <isa.h>
#include <memory/host.h>
#include <memory/vaddr.h>
#include <device/map.h>
/*
表示 MMIO 可用的设备空间大小：32 MB
所有 MMIO 设备的内存空间都从这 32MB 中分配
防止设备注册空间超出范围（后续有 assert 检查）
*/
#define IO_SPACE_MAX (32 * 1024 * 1024)

/*
 io_space	malloc 出来的整块 I/O 模拟空间基地址
 p_space	当前已分配到哪里了，指向下一个设备可以用的地址（游标）
*/
static uint8_t *io_space = NULL;
static uint8_t *p_space = NULL;


uint8_t* new_space(int size) {
  uint8_t *p = p_space;                        //记录旧指针，返回给设备
  // page aligned;
  size = (size + (PAGE_SIZE - 1)) & ~PAGE_MASK;// 对齐到页大小，保证硬件
  p_space += size;                             // bump pointer, 下次从这里继续
  assert(p_space - io_space < IO_SPACE_MAX);   //防越界
  return p;                                    //设备拿到自己的空间基址
}

//check_bound() —— 运行时访问越界检查
/*
  知识点 & 作用
 断言机制：Assert(cond, fmt, ...) –– 出错打印 PC、地址、设备名。
 两级保护：<br>① map == NULL ➜ 地址根本不在任何设备区间。<br>② 在设备区但又不在 [low, high] ➜ 设备内部越界。
 有助于调试 CPU/MMIO 访问错误。
*/
static void check_bound(IOMap *map, paddr_t addr) {
  if (map == NULL) { //没有任何设备映射到该地址
    Assert(map != NULL, "address (" FMT_PADDR ") is out of bound at pc = " FMT_WORD, addr, cpu.pc);
  } else {           //有 map，但需要二次确认范围
    Assert(addr <= map->high && addr >= map->low,
        "address (" FMT_PADDR ") is out of bound {%s} [" FMT_PADDR ", " FMT_PADDR "] at pc = " FMT_WORD,
        addr, map->name, map->low, map->high, cpu.pc);
  }
}

//invoke_callback() —— 触发设备回调
//让你不必写死行为，而是动态注册设备函数，在需要的时候触发它。
/*
你可以把回调函数理解成 “一段别人先写好，但我不在这里直接调用，而是把它的地址存起来，等到某个时机再去调用” 的代码。
*/
static void invoke_callback(io_callback_t c, paddr_t offset, int len, bool is_write) {
  if (c != NULL) { c(offset, len, is_write); }
}


//init_map() —— 初始化整块 I/O 空间
void init_map() {
  io_space = malloc(IO_SPACE_MAX); // 一次性申请 32 MiB
  assert(io_space);                     //申请失败直接退出
  p_space = io_space;                   // bump 指针从头开始
}

// map_read() —— CPU 读设备
/*
流程：合法性检验 → 设备可选更新 → 从 map->space 读。
host_read：位于 memory/host.h；抽象成按小端序取 len 字节。
*/
word_t map_read(paddr_t addr, int len, IOMap *map) {
  assert(len >= 1 && len <= 8);        // 1️⃣ 支持 1–8 字节
  check_bound(map, addr);              // 2️⃣ 地址合法？
  paddr_t offset = addr - map->low;     // 3️⃣ 转为设备内部偏移
#ifdef CONFIG_DTRACE
       printf("[DTRACE][RD] pc=" FMT_WORD " dev=%s addr=" FMT_PADDR
         " off=0x%lx len=%d\n",
         cpu.pc, map ? map->name : "(null)", addr, (unsigned long)offset, len);
#endif

  invoke_callback(map->callback, offset, len, false); // prepare data to read
  word_t ret = host_read(map->space + offset, len);     //// 5️⃣ 从设备空间读
  return ret;                                                 // 6️⃣ 返回给 CPU
}


//6️⃣ map_write() —— CPU 写设备
/*
“先写镜像，再触发回调”：保证回调可以立即读到新值。
host_write：按字节写入，已处理大小端。
*/
void map_write(paddr_t addr, int len, word_t data, IOMap *map) {
  assert(len >= 1 && len <= 8);    // 1️⃣ 长度检查
  check_bound(map, addr);           // 2️⃣ 范围校验
  paddr_t offset = addr - map->low;   // 3️⃣ 内部偏移
#ifdef CONFIG_DTRACE
     printf("[DTRACE][WR] pc=" FMT_WORD " dev=%s addr=" FMT_PADDR
         " off=0x%lx len=%d\n",
         cpu.pc, map ? map->name : "(null)", addr, (unsigned long)offset, len);
#endif
  host_write(map->space + offset, len, data);  // 4️⃣ 先写入“寄存器”镜像
  invoke_callback(map->callback, offset, len, true);   // 5️⃣ 通知设备做副作用
}
