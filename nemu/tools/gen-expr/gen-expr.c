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



static int index_buf = 0;
#define MAX_DEPTH 2

int choose(int n) {
    return rand() % n;
}

static void gen(char c) {
    buf[index_buf++] = c;
}
/*
static void gen_num(){
    int num = rand() % 100; // 生成 0-99 的整数
    //
    if (num < 10 && choose(2) == 0) { 
        char tmp[16];
        sprintf(tmp, "%d", num); 
        for (char *p = tmp; *p; p++) {
            buf[index_buf++] = *p; 
        }
    } 
    //
    if (num < 10) {
        buf[index_buf++] = '0' + num;  // 直接加单个字符
    }   
    else {
        char tmp[16];
        sprintf(tmp, "%d", num); 
        for (char *p = tmp; *p; p++) {
            buf[index_buf++] = *p;
        }
    }
}
*/
static void gen_num() {
    int num = rand() % 100; // 生成 0-99 的整数
    if (num == 0) {
        buf[index_buf++] = '0'; // 只有单独0时允许写0
    } else {
        sprintf(&buf[index_buf], "%d", num); // 不会有前导0
        while (buf[index_buf] != '\0') {
            index_buf++;
        }
    }
}
static char choose_rand_op() {
    char op[3] = {'+', '-', '*'};
    int pos = rand() % 3;
    return op[pos];
}

static int has_div = 0; 


static void gen_div_expr() {
    int divisor = rand() % 9 + 1; 
    int quotient = rand() % 10 + 1; 
    int dividend = divisor * quotient;

    char tmp[32];
    sprintf(tmp, "%d/%d", dividend, divisor);
    for (char *p = tmp; *p; p++) {
        buf[index_buf++] = *p;
    }
}


static void gen_rand_expr(int depth) {
    if (depth > MAX_DEPTH) {
        gen_num();
        return;
    }

    if (!has_div && choose(3) == 0) {
        
        has_div = 1;
        gen_div_expr();
    } else {
    
        gen_num();

        int n_ops = choose(2) + 1; 

        for (int i = 0; i < n_ops; i++) {
            gen(choose_rand_op());
            gen_num();
        }   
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
    index_buf = 0; 
    gen_rand_expr(0);

    sprintf(code_buf, code_format, buf);

    FILE *fp = fopen("/tmp/.code.c", "w");
    assert(fp != NULL);
    fputs(code_buf, fp);
    fclose(fp);

    int ret = system("gcc /tmp/.code.c -o /tmp/.expr");
    if (ret != 0){ 
      i--;
      continue;
    }

    fp = popen("/tmp/.expr", "r");
    assert(fp != NULL);

    unsigned result;
    ret = fscanf(fp, "%u", &result);
    pclose(fp);
    if(result > 1000000000){
        i--;
        continue;
    }
    printf("%u %s\n", result, buf);
  }
  return 0;
}
