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
#include "memory/vaddr.h"
#include "watchpoint.h"

#include <isa.h>
#include <cpu/cpu.h>
#include <readline/readline.h>
#include <readline/history.h>
#include "sdb.h"
#include "utils.h"

static int is_batch_mode = false;

void init_regex();

void init_wp_pool();

/* We use the `readline' library to provide more flexibility to read from stdin. */

//读取用户的输入行
static char* rl_gets() {
  static char *line_read = NULL;

  if (line_read) {
    free(line_read);
    line_read = NULL;
  }

  line_read = readline("(nemu) ");

  if (line_read && *line_read) {
    add_history(line_read);
  }

  return line_read;
}


static int cmd_c(char *args) {
  cpu_exec(-1);
  return 0;
}


static int cmd_q(char *args) {
  nemu_state.state = NEMU_QUIT;//
  return -1;
}


static int cmd_si(char *args) {
int step = 1;
if (args != NULL)   
{
    sscanf(args,"%d",&step);
    cpu_exec(step);
}
else{
    cpu_exec(1);
    }

	
	return 0;
}


  

  
static int cmd_info(char *args) {
  
  if (strcmp(args, "r") == 0) {
    isa_reg_display(); 
  } else if (strcmp(args, "w") == 0) {
    list_wp(); 
  } else {
    printf("Unknown subcommand '%s'\n", args);
  }
  return 0;
}


static int cmd_x(char *args) {
  int count;
  vaddr_t addr;
  if (sscanf(args, "%d %x", &count, &addr) != 2) {
    printf("Usage: x N EXPR\n");
    return 0;
  }
  for (int i = 0; i < count; i++) {
    uint32_t val = vaddr_read(addr + i*4, 4);  //这个varrd_red的没有引用，需要去读取.h文件，不是这个问题，难绷，草
    printf("0x%08x: 0x%08x\n", addr + i*4, val);
  }
   return 0;
}


static int cmd_p(char *args) {
bool success = false;
word_t val=expr(args , &success);
if(success){
printf("%d\n", val);
}
else
     printf("error\n");
return 0;
}


static int cmd_w(char *args){
  if (args == NULL){
    printf("args == NULL\n");
    return -1;
  }
  
  int wp_NO = new_wp(args);
  if (wp_NO != -1){
    printf("WP %d:%s\n",wp_NO,args);
  }
  return 0;
}


static int cmd_d(char *args){
  int wp_NO = 0;  
  if (sscanf(args,"%d", &wp_NO) != 1){
    printf("d  N\n");
  
  }

 

  if(delet_wp(wp_NO)){
    printf("WP %d\n",wp_NO);
    
  }else {
     printf("invilable WP\n");  
  }
  return 0;
}
static int cmd_test(char *args) {
  FILE *fp = fopen("input", "r");
  if (!fp) {
    printf("Failed to open input file.\n");
    return 0;
  }

  int total = 0, pass = 0;
  char expr_buf[65536];
  while (fgets(expr_buf, sizeof(expr_buf), fp) != NULL) {
    uint32_t expected = 0;
    char *expr_str = strchr(expr_buf, ' ');
    if (expr_str == NULL) continue;

    *expr_str = '\0';
    sscanf(expr_buf, "%u", &expected);
    expr_str++;

    
    char *newline = strchr(expr_str, '\n');
    if (newline) *newline = '\0';

    bool success = false;
    uint32_t got = expr(expr_str, &success);

    total++;
    if (success && got == expected) {
      pass++;
    } else {
      printf("Mismatch: expected=%u, got=%u, expr=%s\n", expected, got, expr_str);
    }
  }

  fclose(fp);

  printf("Test finished: %d/%d passed\n", pass, total);
  return 0;
}


//帮助命令
static int cmd_help(char *args);

static struct {
  const char *name;
  const char *description;
  int (*handler) (char *);
} cmd_table [] = {
  { "help", "Display information about all supported commands", cmd_help },
  { "c", "Continue the execution of the program", cmd_c },
  { "q", "Exit NEMU", cmd_q },
  { "si", "Step through N instructions and pause execution. Defaults to 1 if N is omitted", cmd_si},
  /* TODO: Add more commands */
  { "info", " Processor Registers and Watchpoints List[r/w] ", cmd_info },
  { "x", "Evaluate the expression EXPR to determine the starting memory address, then output N consecutive 4-byte blocks in hexadecimal format",cmd_x},
  {"p" , " Evaluate the value of expression EXPR", cmd_p},
  {"w", " printf watchpoint ",cmd_w},
  {"d", " Delete the watchpoint with the serial number N ",cmd_d},
  { "test", "Run testcases from input file", cmd_test },
};

#define NR_CMD ARRLEN(cmd_table) //命令函数的宏定义

static int cmd_help(char *args) {
  /* extract the first argument */
  char *arg = strtok(NULL, " ");
  int i;

  if (arg == NULL) {
    /* no argument given */
    for (i = 0; i < NR_CMD; i ++) {
      printf("%s - %s\n", cmd_table[i].name, cmd_table[i].description);
    }
  }
  else {
    for (i = 0; i < NR_CMD; i ++) {
      if (strcmp(arg, cmd_table[i].name) == 0) {
        printf("%s - %s\n", cmd_table[i].name, cmd_table[i].description);
        return 0;
      }
    }
    printf("Unknown command '%s'\n", arg);
  }
  return 0;
}

void sdb_set_batch_mode() {
  is_batch_mode = true;
}

void sdb_mainloop() {
  if (is_batch_mode) {
    cmd_c(NULL);
    return;
  }

  for (char *str; (str = rl_gets()) != NULL; ) {
    char *str_end = str + strlen(str);

    /* extract the first token as the command */
    char *cmd = strtok(str, " ");
    if (cmd == NULL) { continue; }

    /* treat the remaining string as the arguments,
     * which may need further parsing
     */
    char *args = cmd + strlen(cmd) + 1;
    if (args >= str_end) {
      args = NULL;
    }

#ifdef CONFIG_DEVICE
    extern void sdl_clear_event_queue();
    sdl_clear_event_queue();
#endif

    int i;
    for (i = 0; i < NR_CMD; i ++) {
      if (strcmp(cmd, cmd_table[i].name) == 0) {
        if (cmd_table[i].handler(args) < 0) { return; }
        break;
      }
    }

    if (i == NR_CMD) { printf("Unknown command '%s'\n", cmd); }
  }
}

//初始化
void init_sdb() {
  /* Compile the regular expressions. */
  init_regex();

  /* Initialize the watchpoint pool. */
  init_wp_pool();
}
