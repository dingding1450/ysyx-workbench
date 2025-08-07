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

#include <memory/host.h>
#include <memory/paddr.h>
#include <device/mmio.h>
#include <isa.h>

#if   defined(CONFIG_PMEM_MALLOC)
static uint8_t *pmem = NULL;
#else // CONFIG_PMEM_GARRAY
static uint8_t pmem[CONFIG_MSIZE] PG_ALIGN = {};
#endif

// 将物理地址(paddr)转换为宿主机的虚拟地址(haddr)
// 参数:
//   paddr: 物理地址
// 返回值:
//   对应的宿主机虚拟地址
uint8_t* guest_to_host(paddr_t paddr) { 
   // 计算公式: pmem + (paddr - CONFIG_MBASE)
    // 解释:
    // 1. CONFIG_MBASE 是客户机(虚拟机)内存空间的起始物理地址
    // 2. paddr - CONFIG_MBASE 计算客户机物理地址相对于客户机内存基址的偏移量
    // 3. pmem 是宿主机中映射的客户机物理内存的起始虚拟地址
    // 4. 最终结果是宿主机虚拟地址 = 宿主机内存起始地址 + 客户机物理地址偏移量
  
  return pmem + paddr - CONFIG_MBASE; 
}


// 将宿主机的虚拟地址(haddr)转换为物理地址(paddr)
// 参数:
//   haddr: 宿主机虚拟地址
// 返回值:
//   对应的物理地址
paddr_t host_to_guest(uint8_t *haddr) { 
  // 计算公式: haddr - pmem + CONFIG_MBASE
    // 解释:
    // 1. haddr - pmem 计算宿主机虚拟地址相对于宿主机内存起始地址的偏移量
    // 2. 加上 CONFIG_MBASE 得到对应的客户机物理地址
    // 3. 这个转换是 guest_to_host 的逆操作
  return haddr - pmem + CONFIG_MBASE; 
}


// 从物理内存读取数据
// 参数:
//   addr: 要读取的物理地址
//   len: 要读取的数据长度(以字节为单位)
// 返回值:
//   读取到的数据(类型为 word_t，通常是无符号整数类型)
static word_t pmem_read(paddr_t addr, int len) {
     // 1. 首先通过 guest_to_host 将物理地址转换为宿主机虚拟地址
    // 2. 然后调用 host_read 函数从宿主机内存中读取数据
    // 3. 返回读取到的数据

  word_t ret = host_read(guest_to_host(addr), len);
  return ret;
}


// 向物理内存写入数据
// 参数:
//   addr: 要写入的物理地址
//   len: 要写入的数据长度(以字节为单位)
//   data: 要写入的数据(类型为 word_t)
static void pmem_write(paddr_t addr, int len, word_t data) {
    // 1. 首先通过 guest_to_host 将物理地址转换为宿主机虚拟地址
    // 2. 然后调用 host_write 函数向宿主机内存中写入数据

  host_write(guest_to_host(addr), len, data);
}
#ifdef CONFIG_DINGDIFFTEST
 void dump_iringbuf();
#endif
static void out_of_bound(paddr_t addr) {
#ifdef CONFIG_DINGDIFFTEST
  dump_iringbuf();
#endif
  panic("address = " FMT_PADDR " is out of bound of pmem [" FMT_PADDR ", " FMT_PADDR "] at pc = " FMT_WORD,
      addr, PMEM_LEFT, PMEM_RIGHT, cpu.pc);
      //dump_iringbuf();
}

void init_mem() {
#if   defined(CONFIG_PMEM_MALLOC)
  pmem = malloc(CONFIG_MSIZE);
  assert(pmem);
#endif
  IFDEF(CONFIG_MEM_RANDOM, memset(pmem, rand(), CONFIG_MSIZE));
  Log("physical memory area [" FMT_PADDR ", " FMT_PADDR "]", PMEM_LEFT, PMEM_RIGHT);
}
//在此添加几个printf
word_t paddr_read(paddr_t addr, int len) {
  if (likely(in_pmem(addr))){
    #ifdef CONFIG_MTRACE
    printf("[MTRACE] read  addr = 0x%08x, len = %d, value = 0x%08x\n" ,addr,len,pmem_read(addr, len));
    #endif
    return pmem_read(addr, len);
  }
  IFDEF(CONFIG_DEVICE, 
    {
      #ifdef CONFIG_MTRACE
      printf("[MTRACE] read  addr = 0x%08x, len = %d, value = 0x%08x\n" ,addr,len,pmem_read(addr, len));
      #endif
    return mmio_read(addr, len);
   });
  out_of_bound(addr);
  return 0;
}

void paddr_write(paddr_t addr, int len, word_t data) {
  if (likely(in_pmem(addr))) { 
    #ifdef CONFIG_MTRACE
    printf("[MTRACE] write  addr = 0x%08x, len = %d, data = 0x%08x\n" ,addr,len,data);
    #endif
    pmem_write(addr, len, data); 
    return; }
  IFDEF(CONFIG_DEVICE, {
    #ifdef CONFIG_MTRACE
    printf("[MTRACE] write  addr = 0x%08x, len = %d, data = 0x%08x\n" ,addr,len,data);
    #endif
    mmio_write(addr, len, data); return;});
  out_of_bound(addr);
}
