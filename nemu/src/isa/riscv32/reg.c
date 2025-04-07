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
#include <string.h>


#include <isa.h>
#include "local-include/reg.h"

const char *regs[] = {
  "$0", "ra", "sp", "gp", "tp", "t0", "t1", "t2",
  "s0", "s1", "a0", "a1", "a2", "a3", "a4", "a5",
  "a6", "a7", "s2", "s3", "s4", "s5", "s6", "s7",
  "s8", "s9", "s10", "s11", "t3", "t4", "t5", "t6"
};

/*
const char *regs[] = {
  "$0", "$ra", "$sp", "$gp", "$tp", "$t0", "$t1", "$t2",
  "$s0", "$s1", "$a0", "$a1", "$a2", "$a3", "$a4", "$a5",
  "$a6", "$a7", "$s2", "$s3", "$s4", "$s5", "$s6", "$s7",
  "$s8", "$s9", "$s10", "$s11", "$t3", "$t4", "$t5", "$t6"
};
*/
void isa_reg_display() {
   
	int count = 0;
	for(int i = 0; i < 32; i++)
	{   
		 // 打印寄存器名称、十六进制值（格式：名称    0x值）
		printf("%s \t 0x%08x\t", reg_name(i), cpu.gpr[i]);
		count++;  //计数器递增
		if(count == 3 || i == 31)
		{
			printf("\n");
			count = 0;
		}
	}
}

word_t isa_reg_str2val(const char *s, bool *success) {
	  //*success = true;
	 /* if (s[0] != '$') {
       *success = false;
        return 0;
  }
		*/
	bool sign = false;
	 int i = 0;
	 for (i=0; i < 32; i++){
	  if(strcmp(regs[i], s )==0)  
	   {  sign = true;
           break;
	   }
	 }
	   if (!sign) { 
    *success = false;
    printf("The register is not exist\n");
    return 0;
}   
    else {
	*success = true;//这个bug调了很多很多小时，最后发现这个应该是没有正确识别出true因此在后面的expr.c的发现是reg_success是错误的 
    return cpu.gpr[i]; // 返回对应寄存器的值

  
}
	
}

