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

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <assert.h>
#include <string.h>

// this should be enough
//全局缓冲区，用于存储生成的代码
static char buf[65536] = {};
static char code_buf[65536 + 128] = {}; // a little larger than `buf`
static char *code_format =
"#include <stdio.h>\n"
"int main() { "
"  unsigned result = %s; "
"  printf(\"%%u\", result); "
"  return 0; "
"}";

 static int index_buf = 0; //全局变量的定义
 //随机生成辅助函数
int choose(int n)
{
	return rand() % n;
}

//生成随机的数字并转化为字符得形式，目的就是把我的生成的数字可以存储到buf中
static void gen_num(){
  int num = rand() % 100;
	//计算数字的位数
	int len = 0, tmp = num;
	while(tmp)
	{
		tmp /= 10;
		len++;
	}

	int x;//计算出位置之后，把这个逐个位置分解数字

	if(len <= 1) x = 1;  //一位数时除1
	else x = (len - 1) * 10; 

  //把逐位转化为字符
	while(num)
	{
		char c = num / x + '0';    //获取当前位的字符
		buf[index_buf++] = c;   //写入缓存区
		num %= x;               //去掉已处理的高位
		x /= 10;        //在进行下一位的处理
	}
}

static void gen(char c){
  buf[index_buf++] = c; //追加字符到缓冲区
}

//生成随机的运算符
static void gen_rand_op(){
  char op[4] = {'+', '-', '*', '/'};//来一个数组，存储4中符号
	int pos = rand() % 4;
	buf[index_buf++] = op[pos];  //再把它写入进去缓冲区
}

//随机生成表达式
static void gen_rand_expr() {
  //buf[0] = '\0';
  if(index_buf > 65536)
		printf("oversize\n");
 
  switch (choose(3)) {
    case 0: 
          gen_num();
          break;
    case 1: 
          gen('(');
          gen_rand_expr();
           gen(')');
          break;
    default:
          gen_rand_expr();//生成复合表达式显示左边然后运算符，在是右边
          gen_rand_op(); 
          gen_rand_expr(); 
          break;
  }
}

int main(int argc, char *argv[]) {
  int seed = time(0);
  srand(seed);
  int loop = 1;
  if (argc > 1) {
    sscanf(argv[1], "%d", &loop);
  }
  int i;
  for (i = 0; i < loop; i ++) {
    int index_buf = 0;//我设置一个这样让每次的循环重置缓冲区
    gen_rand_expr();

    sprintf(code_buf, code_format, buf);

    FILE *fp = fopen("/tmp/.code.c", "w");
    assert(fp != NULL);
    fputs(code_buf, fp);
    fclose(fp);

    int ret = system("gcc /tmp/.code.c -o /tmp/.expr");
    if (ret != 0) continue;

    fp = popen("/tmp/.expr", "r");
    assert(fp != NULL);

    int result;
    ret = fscanf(fp, "%d", &result);
    pclose(fp);

    printf("%u %s\n", result, buf);
  }
  return 0;
}
