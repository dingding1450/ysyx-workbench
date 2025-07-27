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

//#include <cstring>
#include <isa.h>
#include <cpu/cpu.h>
#include <difftest-def.h>
#include <memory/paddr.h>

//同步内存镜像
/*
  当 direction = true 时，表示把 参考模型(NEMU) 的物理内存 拷贝到 buf（通常是 DUT 提供的缓冲区）
  当 direction = false 时，表示把 DUT 的内存数据 拷贝回 NEMU 的物理内存
*/
__EXPORT void difftest_memcpy(paddr_t addr, void *buf, size_t n, bool direction) {
     if(direction){
        memcpy(buf,guest_to_host(addr) , n);
     }else{
        memcpy(guest_to_host(addr),buf,  n);
     }
  //assert(0);
}


__EXPORT void difftest_regcpy(void *dut, bool direction) {
    if(direction){
        memcpy(dut,&cpu,sizeof(cpu) );
    }else{
        memcpy(&cpu,dut,sizeof(cpu));
    }
  //assert(0);
}

__EXPORT void difftest_exec(uint64_t n) {
    cpu_exec(1);
  //assert(0);
}

__EXPORT void difftest_raise_intr(word_t NO) {
  assert(0);
}

__EXPORT void difftest_init(int port) {
  void init_mem();
  init_mem();
  /* Perform ISA dependent initialization. */
  init_isa();
}
