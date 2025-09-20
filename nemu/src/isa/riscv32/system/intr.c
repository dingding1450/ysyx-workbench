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

#include "common.h"
#include <isa.h>

word_t isa_raise_intr(word_t NO, vaddr_t epc) {
  /* TODO: Trigger an interrupt/exception with ``NO''.
   * Then return the address of the interrupt/exception vector.
   */
   //先注释掉·下面是etrace
    // printf("[Etrace] exception raised at pc = 0x%08x, cause = %d, handler = 0x%08x\n",
    //        epc, NO, cpu.csr.mtvec);
   cpu.csr.mepc = epc;            //保存触发异常/中断时的 PC 值(mepc)
   cpu.csr.mcause = NO;           //说明这次异常/中断的原因
   cpu.csr.mstatus = 0x1800;     // RV32

  return cpu.csr.mtvec; //返回一个进入异常/中断入口的地址
}

word_t isa_raise_mret(){
    return cpu.csr.mepc;
}

word_t isa_query_intr() {
  return INTR_EMPTY;
}
