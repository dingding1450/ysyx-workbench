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
#include <cpu/difftest.h>
#include <stdbool.h>
#include "../local-include/reg.h"

bool isa_difftest_checkregs(CPU_state *ref_r, vaddr_t pc) {
  bool ok = true;
  int i = 0;
  for(i = 0;i<32;i++){
    if(ref_r->gpr[i] != cpu.gpr[i]){
    ok = false;//问题之一：把这个放在了外面导致无论是不错误都会执行
    printf("i=%d : 0x%08x\t 0x%08x\t\n",i,ref_r->gpr[i],cpu.gpr[i]);
      
    }
  
  }
  if(ref_r->pc != cpu.pc){
    printf("different pc : refr->pc = 0x%08x\t----cpu.pc=0x%08x\t\n",ref_r->pc,cpu.pc);
    ok=false;
  }
  return ok;
  //return false;
}

void isa_difftest_attach() {
}
