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
#include "sdb.h"

#define NR_WP 32  //设置最大监视点
//定义一个监视点的结构体
typedef struct watchpoint {
  int NO;   //监视点的编号
  struct watchpoint *next;//在这里设置个指针，指向了下一个的监视点
  char  expr[64];  //存储表达式的字符串，是我可以在监视点钟来对此进行表达式的监视
  word_t last_val;   //上一次计算得到的值
  /* TODO: Add more members if necessary */

} WP;

static WP wp_pool[NR_WP] = {}; //静态的监视点池
static WP *head = NULL, *free_ = NULL; //设置了两个指针,一个是头指针（忙碌），一个是空闲指针

//初始化监视点
void init_wp_pool() {
  int i;
  for (i = 0; i < NR_WP; i ++) {
    wp_pool[i].NO = i;  //定义一下监视点的编号
    //我设置一下个链表的链接
    wp_pool[i].next = (i == NR_WP - 1 ? NULL : &wp_pool[i + 1]);
  }

  head = NULL;     //初始为0
  free_ = wp_pool;  //先初始化，在开始时空闲链表指向第一个监视点
}

/* TODO: Implement the functionality of watchpoint */

//创建一个新的监视点
int new_wp(char *expression){
  //首先要判断我的空闲监视点是否有空余，如果没有空余的话，就创建不了新的监视点
  if (free_ == NULL){
    printf("this is a NULL\n");
    return -1;
  
  }
  //在一个空闲链表中取出一个节点  
   WP *wp = free_;   //首先获取监视点
   free_ = free_ -> next;  //更细监视点，防止出现所谓的残留
   //之后将我的空闲的指针，插入到头指针也是忙碌指针，创建成一个新的指针
   wp -> next = head;
   head = wp;  //更新指针，是表头为新的节点

   //之后我借用一个方法，采用strncpy来复制表达式字符串以此防止溢出
   strncpy(wp->expr,  expression, sizeof(wp->expr) - 1); 
   wp->expr[sizeof(wp->expr) - 1] = '\0';//确保终止字符串
    bool success;     //存储表达式的结果
    //计算表达式的值，以为我要想监视表达式，那我首先判断一下我的结果是否正确
    wp -> last_val = expr(wp->expr,&success);
  
   if(!success){
    printf("this is a error of success\n");
     head = head -> next;
     wp->next = free_; //把我设置的监视点放回到原先的空闲链表中
     free_ = wp; //重新连接了监视点。防止在出现无法设置监视点的错误
    return -1;
   }
 
 return wp -> NO;  // 正确后，返回监视点的编号，进行下一次的创建监视点
    
}

 //设置删除监视点，那就是正对创建的监视点的编号进行删除，并且再把这个链表进行重置到链表中
  int delet_wp(int NO){
     WP *prev = NULL;  //前驱动监视点，指向上一个指针
     WP *curr = head;  
     //当前遍历节点指针，遍历此时的忙碌节点查找到目标的指针
    while (curr) {
    if (curr->NO == NO) { //找到目标指针
      // 从head链表移除
      if (prev) prev->next = curr->next;//直接指向下一个的节点
      else head = curr->next;
      //重置监视点,更新一下状态，清空表达式求值
      memset(curr->expr, 0, sizeof(curr->expr));
      curr->last_val = 0;

      // 插入到free链表
      curr->next = free_;
      free_ = curr;
      return 0;
    }
    prev = curr;//用完就更新
    curr = curr->next;  //继续遍历
  }
    return -1;       
  }
//列出所有的监视点的信息

void list_wp(){
  for(WP *wp=head; wp!=NULL; wp = wp ->next)
   printf("%d\t%s\t0x%08x\n", wp->NO, wp->expr, wp->last_val);
}


bool check_watchpoints() {
  bool triggered = false;
  for (WP *wp = head; wp != NULL; wp = wp->next) {
    bool success;
    word_t new_val = expr(wp->expr, &success);
    if (success && new_val != wp->last_val) {
      printf("Watchpoint %d (%s) changed: 0x%08x -> 0x%08x\n",
             wp->NO, wp->expr, wp->last_val, new_val);
      wp->last_val = new_val;
      triggered = true;
    }
  }
  return triggered;
}