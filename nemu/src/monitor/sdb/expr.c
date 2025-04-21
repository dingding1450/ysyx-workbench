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
// 在 expr.c 文件顶部（或头文件）添加
#ifndef SDB_H
#define SDB_H
#include "debug.h"
#include "memory/vaddr.h"
#include "common.h"
#include <stdbool.h>  // 添加此行
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

typedef unsigned int word_t;
word_t eval(int p, int q, bool *success);//定义表达式，我发现但我调用我的.h文件时，好像不行，那采用一下这个操作

#endif





#include <string.h>
#include <isa.h>

/* We use the POSIX regex functions to process regular expressions.
 * Type 'man regex' for more information about POSIX regex functions.
 */
#include <regex.h>
#include <stdbool.h>

//在其中定一下这个类型
enum {
  TK_NOTYPE = 256, TK_EQ,

  /* TODO: Add more token types */

  //TK_HEX,
  TK_ADD,           // +
  TK_SUB,           // -
  TK_MUL,           // *
  TK_DIV,           // /
  TK_LPAREN,        // (
  TK_RPAREN,        // )
  TK_NUM,           // 十进制数字
  TK_MEM,
  TK_GT,  //>
  TK_LT, //<
  TK_GE ,//>=
  TK_LE,  // <=
  TK_NEQ, //!=
  TK_AND,           // &&             这几个主要为token的类型
  TK_OR,            // ||
  TK_REG,
  TK_NEG,
  DEREF,
};



static struct rule {
  const char *regex;
  int token_type;
} rules[] = {

  /* TODO: Add more rules.
   * Pay attention to the precedence level of different rules.
   */
 
  {" +", TK_NOTYPE},    // spaces
  {"\\+", '+'},         // plus
  {"==", TK_EQ},        // equal
  //{"\\$[a-zA-Z]+", TK_REG},
  {"\\$[a-zA-z]+[0-9]*",TK_REG},  
  {"\\*0x[0-9a-fA-F]+",TK_MEM} ,
   {"\\0x[0-9a-fA-F]+",TK_NUM},
  {"[0-9]+", TK_NUM}, //        
  {"\\-", '-'},            
  {"\\*", '*'},            
  {"\\/", '/'},            
  {"\\(", '('},            
  {"\\)", ')'}, 
  {"\\*" , DEREF},//!!!!!!!!!!
  {"\\!=",TK_NEQ },
 // {"\\>",TK_EQ },
  {"<",TK_GT},
  {"\\>=",TK_GE },
  {"\\<=",TK_LE },
  {"\\&&",TK_AND },
  {"\\|\\|",TK_OR }, 
 // {"\\$[a-zA-Z]+", TK_REG},   // 寄存器 
 
};

#define NR_REGEX ARRLEN(rules)

static regex_t re[NR_REGEX] = {};

/* Rules are used for many times.
 * Therefore we compile them only once before any usage.
 */

 //初始化正则表达式
void init_regex() {
  int i;
  char error_msg[128];
  int ret;


  for (i = 0; i < NR_REGEX; i ++) {
    ret = regcomp(&re[i], rules[i].regex, REG_EXTENDED);
    if (ret != 0) {
      regerror(ret, &re[i], error_msg, 128);
      panic("regex compilation failed: %s\n%s", error_msg, rules[i].regex);
    }
  }
}


typedef struct token {
  int type;       
  char str[32];   
} Token;


static Token tokens[1024] __attribute__((used)) = {};  //我理解的是这里最多可以生成32个表达式取值，如果超过的话就会出现错误
static int nr_token __attribute__((used))  = 0;   


static bool make_token(char *e) {
  int position = 0;    
  int i;
  regmatch_t pmatch;  

  nr_token = 0;
  
  
  while (e[position] != '\0') {
    /* Try all rules one by one. */
    for (i = 0; i < NR_REGEX; i ++) {
      if (regexec(&re[i], e + position, 1, &pmatch, 0) == 0 && pmatch.rm_so == 0) {
        char *substr_start = e + position;  //匹配起始位置
        int substr_len = pmatch.rm_eo;  // 匹配一下长度
        //这个的就是在进行调试的输出信息，就是在进行我的表达式，把每个的代表匹配上的字符进行了输出，理解
        Log("match rules[%d] = \"%s\" at position %d with len %d: %.*s",
            i, rules[i].regex, position, substr_len, substr_len, substr_start);

       
        position += substr_len;

        /* TODO: Now a new token is recognized with rules[i]. Add codes
         * to record the token in the array `tokens'. For certain types
         * of tokens, some extra actions should be performed.
         */
      
        switch (rules[i].token_type) {
          case TK_NOTYPE:  // 空格直接跳过
            break;
         // case TK_EQ:      // 处理等于运算符
         // case '+':        // 处理加号
          case '-':
                    if ((nr_token == 0 || tokens[nr_token - 1].type == '+'  || tokens[nr_token - 1].type == '*' || tokens[nr_token - 1].type == '/' ||  tokens[nr_token - 1].type == '(' || tokens[nr_token - 1].type == '-') ) {
                    tokens[nr_token].type = TK_NEG;
                    printf("current nr_token == %d , tokens[p].type == %d\n",nr_token,tokens[nr_token-1].type);
                   
                  }
                  
                    else {
                      tokens[nr_token].type = '-';
                      printf("Current nr_token: %d, Last token type: %d\n", nr_token, tokens[nr_token - 1].type);
                    }
                    
              
                      nr_token++;
                      printf("Current nr_token: %d, net token type: %d\n", nr_token, tokens[nr_token - 1].type);
                      break;
          case '+':                             
          case '*':
          case '/': 
          case '(':
          case ')':
          tokens[nr_token].type = rules[i].token_type;
               nr_token++;
               break;
           case TK_EQ:     
                       strncpy(tokens[nr_token].str, substr_start, substr_len);
                       tokens[nr_token].str[substr_len] = '\0';//来进行通过此来确保字符串的终结
                       tokens[nr_token].type = TK_EQ;
                       nr_token++;
                       break; 
          case TK_NUM:    
               strncpy(tokens[nr_token].str, substr_start, substr_len);
               tokens[nr_token].str[substr_len] = '\0';//来进行通过此来确保字符串的终结
               tokens[nr_token].type = TK_NUM;
               nr_token++;
               break; 
           case TK_REG:
               strncpy(tokens[nr_token].str, substr_start + 1, substr_len - 1);
               tokens[nr_token].str[substr_len - 1] = '\0';
               tokens[nr_token].type = TK_REG;
               nr_token++;
               break;
            case DEREF:
              strncpy(tokens[nr_token].str, substr_start, substr_len);
              tokens[nr_token].str[substr_len] = '\0';//来进行通过此来确保字符串的终结
              tokens[nr_token].type = TK_NUM;
              nr_token++;
              break; 
            case TK_MEM:
              strncpy(tokens[nr_token].str , substr_start , substr_len);
              tokens[nr_token].str[substr_len] = '\0';//来进行通过此来确保字符串的终结
              tokens[nr_token].type = TK_MEM;
              nr_token++;
              break;
           /* case TK_HEX:
              strncpy(tokens[nr_token].str , substr_start , substr_len);
              tokens[nr_token].str[substr_len] = '\0';//来进行通过此来确保字符串的终结
              tokens[nr_token].type = TK_MEM;
              nr_token++;
              break;
              */
            /*
            case TK_NEG:
              strncpy(tokens[nr_token].str , substr_start , substr_len);
              tokens[nr_token].str[substr_len] = '\0';//来进行通过此来确保字符串的终结
              tokens[nr_token].type = TK_NEG;
              nr_token++;
              break;
              */
           default: TODO();
        }

        break;
      }
    }
    
    if (i == NR_REGEX) {
      printf("no match at position %d\n%s\n%*.s^\n", position, e, position, "");
      return false;
    }
  }

  return true;
}

//这里开始实现表达式取值的实现的方法
word_t expr(char *e, bool *success) {
  if (!make_token(e)) {
    *success = false;
    return 0;
  }
 /* 
  int i = 0;
  for (i = 0; i < nr_token; i ++) {
    if (tokens[i].type == '-' && (i == 0 || tokens[i - 1].type == '*' || tokens[i - 1].type == '/' || tokens[i - 1].type == '(' || tokens[i - 1].type == '(' || tokens[i - 1].type == TK_EQ || tokens[i - 1].type == '+') ){
      tokens[i].type = TK_NEG;
    }
  }
  */  
  /* TODO: Insert codes to evaluate the expression. */
    return eval(0, nr_token - 1, success);

  
}

   bool check_parentheses(int p, int q) {
    if (tokens[p].type != '(' || tokens[q].type != ')') return false;
    int layer = 0;
    for (int i = p; i <= q; i++) {
        if (tokens[i].type == '(') layer++;
        else if (tokens[i].type == ')') {
            layer--;
            if (layer == 0 && i != q) return 0;//最外层要闭合，符合讲义的形式
        }
    }
    return (layer == 0);
}


    int get_priority(int type) {
  switch (type) {
    case '+': case '-': return 1;  
    case '*': case '/': return 2;
    case TK_EQ: return 0;
  
    case TK_NEG: return 4;
    default: return -1;  
  }
}


// 查找主运算符（按优先级）
int find_main_op(int p, int q) {
  int layer = 0, op_pos = -1;
  int priority = INT32_MAX;

  /*
  for (int i = q; i >= p; i--) {
    if (tokens[i].type == '(') layer++;
    else if (tokens[i].type == ')') layer--;
    
    else if (layer == 0) {
      int curr_pri = get_priority(tokens[i].type);
      if (curr_pri <= priority && curr_pri != -1) { // 优先级越低，越晚处理，
        priority = curr_pri;
        op_pos = i;
      }
    }
  }
    */
    for (int i = p; i <= q; i++) {
    if (tokens[i].type == '(') layer++;
    else if (tokens[i].type == ')') layer--;
    
    else if (layer == 0) {
      int curr_pri = get_priority(tokens[i].type);
      if (curr_pri <= priority && curr_pri != -1) { // 优先级越低，越晚处理，
        priority = curr_pri;
        op_pos = i;
      }
    }
  }
  // 若未找到二元运算符，检查是否存在一元运算符
  if (op_pos == -1) {
    for (int i = p; i <= q; i++) {
      if (tokens[i].type == TK_NEG ) {
        op_pos = i;
        break;
      }
    }
  }
  return op_pos;
}



 word_t eval(int p, int q, bool *success) {
  *success = true;

  if (p > q) {
    printf("p > q");
    *success = false;
    return 0;
  } else if (p == q) {
    Log("%s" ,tokens[p].str);
    if (tokens[p].type != TK_NUM && tokens[p].type != TK_REG && tokens[p].type != TK_MEM && tokens[p].type != TK_NEG) {
      *success = false;
      return 0;
    }
    if(tokens[p].type == TK_NUM){
    if (strncmp(tokens[p].str , "0x", 2) == 0 || strncmp(tokens[p].str , "0X", 2) == 0) {
       return strtol(tokens[p].str , NULL , 16); 
    } else {
      return strtol(tokens[p].str , NULL, 10);
    }
    Log("%s" ,tokens[p].str);
  }
    if (tokens[p].type == TK_REG) {  // 新增：处理寄存器，这个在sdb.c中的info也有作用
      bool reg_success = false;
      word_t reg_value = isa_reg_str2val(tokens[p].str, &reg_success);
      if (!reg_success) {
        *success = false;
        return 0;
      }
      return reg_value;//利用gdb的调试发现这里存在一个问题，如果没有成功的话。直接会进到else直接他妈的终结程序了，导致无法进行下一个的扫描中，苦苦查讯的问题
    }
    /*
    else {  
      *success = false;
      return 0;
    }
    */
    if(tokens[p].type == TK_MEM){
      vaddr_t addr = strtol(tokens[p].str + 1 ,NULL ,16 );
      return vaddr_read(addr, 4);
    }else{
      *success = false;
      return 0;
    }
  }  
    
  else if (check_parentheses(p, q)) {
    return eval(p + 1, q - 1, success);
  } else {
    int op_pos = find_main_op(p, q); 
    if (op_pos < 0) {
      //判断错误，终止程序
      *success = false; 
      return 0;
    }
    if (op_pos == p) {
      // 一元操作
      word_t val2 = eval(op_pos + 1, q, success);
      if (!*success) return 0;
  
      switch (tokens[op_pos].type) {
          case TK_NEG:
              return -val2;
         default:
              *success = false;
              return 0;
      }
  }else {
  
  
    word_t val1 = eval(p, op_pos - 1, success);
    if (!*success) return 0;

    word_t val2 = eval(op_pos + 1, q, success);
    if (!*success) return 0;

   
 switch (tokens[op_pos].type) {
      case '+': return val1 + val2;
      case '-': return val1 - val2;
      case '*': return val1 * val2;
      case '/': //需要明白分母不为0
           if(val2 == 0) {
              *success = false;
}
           else {
             return (int32_t)val1 / (int32_t)val2;
	   }
      case TK_NEG: return val2 = -1 * val2;
      case TK_EQ: return val1 == val2;
      case TK_NEQ: return val1 != val2;
      case TK_GT:  return val1 > val2;
      case TK_LT:  return val1 < val2;
      case TK_GE:  return val1 >= val2;
      case TK_LE:  return val1 <= val2;
      case TK_AND: return val1 && val2;
      case TK_OR:  return val1 || val2;
      case DEREF: return val1;
      default: 
        *success = false;
        return 0;
    }
  }
    
}

} 