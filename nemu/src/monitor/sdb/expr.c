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

#include <stdbool.h>  // 添加此行
#include <stdint.h>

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


  TK_ADD,           // +
  TK_SUB,           // -
  TK_MUL,           // *
  TK_DIV,           // /
  TK_LPAREN,        // (
  TK_RPAREN,        // )
  TK_NUM,           // 十进制数字

  TK_GT,  //>
  TK_LT, //<
  TK_GE ,//>=
  TK_LE,  // <=
  TK_NEQ, //!=
  TK_AND,           // &&             这几个主要为token的类型
  TK_OR,            // ||
  TK_REG,
};

//匹配定义的字符的规则，也是采用正则表达式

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

  {"[0-9]+", TK_NUM}, // 十进制数        以此类推： 然后我需要把这些放在enum中以此来匹配token
  {"\\-", '-'},            
  {"\\*", '*'},            
  {"\\/", '/'},            
  {"\\(", '('},            
  {"\\)", ')'}, 

  {"\\!=",TK_NEQ },
  {"\\>",TK_EQ },
  {"\\<",TK_GT},
  {"\\>=",TK_GE },
  {"\\<=",TK_LE },
  {"\\&&",TK_AND },
  {"\\|\\|",TK_OR }, 
  {"\\$[a-zA-Z]+", TK_REG},   // 寄存器 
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

//这里采用了一个for循环，来遍历这个所有的规则，来进行匹配
  for (i = 0; i < NR_REGEX; i ++) {
    ret = regcomp(&re[i], rules[i].regex, REG_EXTENDED);
    if (ret != 0) {
      regerror(ret, &re[i], error_msg, 128);
      panic("regex compilation failed: %s\n%s", error_msg, rules[i].regex);
    }
  }
}

//来一个token的结构体
typedef struct token {
  int type;       //这个就是代表着token类型
  char str[32];   //存储数据，可能会导致溢出尝试用assert断言 其中还要标志头文件，有bug
} Token;

//可以更改一下这里的token大小
static Token tokens[32] __attribute__((used)) = {};  //我理解的是这里最多可以生成32个表达式取值，如果超过的话就会出现错误
static int nr_token __attribute__((used))  = 0;   // 定义一下当下的token数量为0

//这里感觉是开始匹配token规则了
static bool make_token(char *e) {
  int position = 0;    //定义当前的字符匹配的位置为0的起始位置
  int i;
  regmatch_t pmatch;  //开始利用正则表达式匹配结果的一个结构

  nr_token = 0;//重置token的计数，当前计数为0
  
  //nemu自带的这个是为了遍历整个字符串的表达式，这后感觉与上边的for循环一样
  while (e[position] != '\0') {
    /* Try all rules one by one. */
    for (i = 0; i < NR_REGEX; i ++) {
      if (regexec(&re[i], e + position, 1, &pmatch, 0) == 0 && pmatch.rm_so == 0) {
        char *substr_start = e + position;  //匹配起始位置
        int substr_len = pmatch.rm_eo;  // 匹配一下长度
        //这个的就是在进行调试的输出信息，就是在进行我的表达式，把每个的代表匹配上的字符进行了输出，理解
        Log("match rules[%d] = \"%s\" at position %d with len %d: %.*s",
            i, rules[i].regex, position, substr_len, substr_len, substr_start);

        //移动到下一个的字符处理的位置
        position += substr_len;

        /* TODO: Now a new token is recognized with rules[i]. Add codes
         * to record the token in the array `tokens'. For certain types
         * of tokens, some extra actions should be performed.
         */
        //这个就是根据此该如何的匹配这些匹配这些的token类型
        switch (rules[i].token_type) {
          case TK_NOTYPE:  // 空格直接跳过
            break;
          case TK_EQ:      // 处理等于运算符
          case '+':        // 处理加号
          case '-':
          case '*':
          case '/':
          
          case '(':
          case ')':
          tokens[nr_token].type = rules[i].token_type;//记录了一下这个token的类型，再次可以让我输出这个调试的信息
               nr_token++;
               break;
          case TK_NUM:    //这里有疑问点，怀疑存在bug
               strncpy(tokens[nr_token].str, substr_start, substr_len);
               tokens[nr_token].str[substr_len] = '\0';//这里采用了一下笨方法学习c的方法，来进行通过此来确保字符串的终结
               tokens[nr_token].type = TK_NUM;//匹配
               nr_token++;
               break; 
           case TK_REG:  //与上面的num一样
               strncpy(tokens[nr_token].str, substr_start + 1, substr_len - 1);
               tokens[nr_token].str[substr_len - 1] = '\0';
               tokens[nr_token].type = TK_REG;
               nr_token++;
               break;

          default: TODO();
        }

        break;
      }
    }
    //这个就是一个万一没有正确的匹配，可以看出错误的地点
    if (i == NR_REGEX) {
      printf("no match at position %d\n%s\n%*.s^\n", position, e, position, "");
      return false;
    }
  }

  return true;
}

//这里开始实现表达式取值的实现的方法，本质上是一个函数的调用，递归，我一层套一层
word_t expr(char *e, bool *success) {
  if (!make_token(e)) {
    *success = false;
    return 0;
  }

  /* TODO: Insert codes to evaluate the expression. */
    return eval(0, nr_token - 1, success);

  
}
//来进行我的括号匹配，这个其实就是我的最左端和最右端来进行向中间的靠拢收缩，如果那个对不齐或者说我的括号数为0，，那就可以报错了
   bool check_parentheses(int p, int q) {
    if (tokens[p].type != '(' || tokens[q].type != ')') return false;
    int layer = 0;//先定义一个括号数，一个一个往里面缩
    for (int i = p; i <= q; i++) {
        if (tokens[i].type == '(') layer++;
        else if (tokens[i].type == ')') {
            layer--;
            if (layer == 0 && i != q) return 0;//最外层要闭合，符合讲义的形式
        }
    }
    return (layer == 0);//确保最终的层数是0
}

//我这个来进行运算了，先判断一下优先级
    int get_priority(int type) {
  switch (type) {
    case '+': case '-': return 1;  
    case '*': case '/': return 2;
    default: return -1;  
  }
}


// 查找主运算符（按优先级），这么说，括号先，乘除在后，加减最后，也可以说我的加减是最后求的主运算符
int find_main_op(int p, int q) {
  int layer = 0, op_pos = -1;
  int priority = INT32_MAX;//把这个定义为最大优先级

  //我这里采用了从左向右来扫描，我才开始用从右向左发现不行，会显示我的书序不对，那之后我采用了从左向右发现是可以的，把i++改为i--
  for (int i = q; i >= p; i--) {
    if (tokens[i].type == '(') layer++;
    else if (tokens[i].type == ')') layer--;
    //排除了括号的内容，在来进行
    else if (layer == 0) {
      int curr_pri = get_priority(tokens[i].type);
      if (curr_pri <= priority && curr_pri != -1) { // 优先级越低，越晚处理，
        priority = curr_pri;
        op_pos = i;
      }
    }
  }
  return op_pos;//返回主运算符
}


    
//递归表达式求值,pq两个整数，代表起始位置和终止位置
 word_t eval(int p, int q, bool *success) {
  *success = true;

  if (p > q) {
    *success = false;
    return 0;
  } else if (p == q) {
    //确保一下是数字类型的
    if (tokens[p].type != TK_NUM) {
      *success = false;
      return 0;
    }
    // 解析十六进制/十进制
    if (strncmp(tokens[p].str, "0x", 2) == 0 || strncmp(tokens[p].str, "0X", 2) == 0) {
      return strtol(tokens[p].str, NULL, 16);
    } else {
      return strtol(tokens[p].str, NULL, 10);//十进制转换，采用一下这个strtol函数的作用
    }

    if (tokens[p].type == TK_REG) {  // 新增：处理寄存器，这个在sdb.c中的info也有作用
      bool reg_success = false;
      word_t reg_value = isa_reg_str2val(tokens[p].str, &reg_success);
      if (!reg_success) {
        *success = false;
        return 0;
      }
      return reg_value;
    } else {  // 无效 token 类型
      *success = false;
      return 0;
    }
 
  }  
    //这里处理一下括号的作用
   else if (check_parentheses(p, q)) {
    return eval(p + 1, q - 1, success);//向中间缩进来进行处理内部表达式
  } else {
    int op_pos = find_main_op(p, q); // 需实现主运算符查找函数，在此之后处理运算符优先级的解析
    if (op_pos < 0) {
      //判断错误，终止程序
      *success = false; 
      return 0;
    }
    //这个就是讲义中描述的，我递归求表达式的左边和右边，因为一个表达式需要两个参数来进行的
    word_t val1 = eval(p, op_pos - 1, success);
    if (!*success) return 0;

    word_t val2 = eval(op_pos + 1, q, success);
    if (!*success) return 0;

   //在我所有的程序匹配完成后，我根据我的运算符的类型进行计算
 switch (tokens[op_pos].type) {
      case '+': return val1 + val2;
      case '-': return val1 - val2;
      case '*': return val1 * val2;
      case '/': //需要明白分母不为0
           if(val2 == 0) {
              *success = false;
}
           else {
             return val1 / val2;
	   }
      case TK_EQ: return val1 == val2;
      case TK_NEQ: return val1 != val2;
      case TK_GT:  return val1 > val2;
      case TK_LT:  return val1 < val2;
      case TK_GE:  return val1 >= val2;
      case TK_LE:  return val1 <= val2;
      case TK_AND: return val1 && val2;
      case TK_OR:  return val1 || val2;

      default: 
        *success = false;
        return 0;
    }
  }
    
}

   