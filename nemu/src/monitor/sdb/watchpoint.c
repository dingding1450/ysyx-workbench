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
#include <stdbool.h>
#include <string.h>
#include "sdb.h"
#include "utils.h"
#include "watchpoint.h"

#define NR_WP 32  

typedef struct watchpoint {
  int NO;   
  struct watchpoint *next;
  char  expr[64];  
  word_t last_val;  
  /* TODO: Add more members if necessary */

} WP;

static WP wp_pool[NR_WP] = {}; 
static WP *head = NULL, *free_ = NULL; 


void init_wp_pool() {
  int i;
  for (i = 0; i < NR_WP; i ++) {
    wp_pool[i].NO = i;  
    
    wp_pool[i].next = (i == NR_WP - 1 ? NULL : &wp_pool[i + 1]);
  }

  head = NULL;     
  free_ = wp_pool;  
}

/* TODO: Implement the functionality of watchpoint */

//创建一个新的监视点
int new_wp(char *expression){
  
  if (free_ == NULL){
    printf("this is a NULL\n");
    return -1;
  
  }
  
   WP *wp = free_;   
   free_ = free_ -> next;  
   
   wp -> next = head;
   head = wp;  

   
   strncpy(wp->expr,  expression, sizeof(wp->expr) - 1); 
   wp->expr[sizeof(wp->expr) - 1] = '\0';
    bool success;     
    //计算表达式的值，以为我要想监视表达式，那我首先判断一下我的结果是否正确
    wp -> last_val = expr(wp->expr,&success);
   
   if(!success){
    printf("this is a error of success\n");
     head = head -> next;
     wp->next = free_; 
     free_ = wp; 
    return -1;
   }
     
 return wp -> NO;  
    
}

 //设置删除监视点，那就是正对创建的监视点的编号进行删除，并且再把这个链表进行重置到链表中
  int delet_wp(int NO){
     WP *prev = NULL;  
     WP *curr = head;  
     
    while (curr) {
    if (curr->NO == NO) { 
      
      if (prev) prev->next = curr->next;
      else head = curr->next;
      
      memset(curr->expr, 0, sizeof(curr->expr));
      curr->last_val = 0;

      
      curr->next = free_;
      free_ = curr;
      return 0;
    }
    prev = curr;//更新
    curr = curr->next;  
  }
    return -1;       
  }
//列出所有的监视点的信息

void list_wp(){
  for(WP *wp=head; wp!=NULL; wp = wp ->next)
   printf("%d\t%s\t0x%08x\n", wp->NO, wp->expr, wp->last_val);
}

bool check_watchpoints(){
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