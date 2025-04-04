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

void isa_reg_display() {
   
	int count = 0;
	for(int i = 0; i < 32; i++)//遍历32个寄存器
	{   
		 // 打印寄存器名称、十六进制值（格式：名称    0x值）
		printf("%s \t 0x%08x\t", reg_name(i), cpu.gpr[i]);
		count++;  //计数器递增
		if(count == 3 || i == 31)//每显示3个寄存器换行，或显示最后一个寄存器时换行
		{
			printf("\n");
			count = 0;//重值计数器
		}
	}
}


//此代码的作用是将寄存器转化为对应的值
word_t isa_reg_str2val(const char *s, bool *success) {
	  *success = true;
	bool sign = false;
	 int i = 0;
	 for (i=0; i <= 32; i++){
	  if(strcmp(regs[i], s+1)==0)  // 比较输入字符串（去掉首字符$）与寄存器名称是否匹配
	   {  sign = true;
           break;
	   }
	 }
	   if (!sign) { // 未找到匹配的寄存器名
    *success = false;
    printf("The register is not exist\n");
    return 0;
}   
    else { // 找到匹配项
    return cpu.gpr[i]; // 返回对应寄存器的值

  
}
	
}