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
#include "../monitor/ftrace/ftrace.h"
#include "utils.h"
#include <cpu/cpu.h>
#include <cpu/decode.h>
#include <cpu/difftest.h>
#include <locale.h>
#include <stdbool.h>

/* The assembly code of instructions executed is only output to the screen
 * when the number of instructions executed is less than this value.
 * This is useful when you use the `si' command.
 * You can modify this value as you want.
 */
#define MAX_INST_TO_PRINT 10

CPU_state cpu = {};
uint64_t g_nr_guest_inst = 0;
static uint64_t g_timer = 0; // unit: us
static bool g_print_step = false;

void device_update();

bool check_watchpoints();
static void trace_and_difftest(Decode *_this, vaddr_t dnpc) {
#ifdef CONFIG_ITRACE_COND
  if (ITRACE_COND) { log_write("%s\n", _this->logbuf); }
#endif
  if (g_print_step) { IFDEF(CONFIG_ITRACE, puts(_this->logbuf)); }
  IFDEF(CONFIG_DIFFTEST, difftest_step(_this->pc, dnpc));
  if(check_watchpoints()){
    nemu_state.state = NEMU_STOP;
  }
}
//exec_once()函数覆盖了指令周期的所有阶段: 取指, 译码, 执行, 更新PC
static void exec_once(Decode *s, vaddr_t pc) {
  s->pc = pc;
  s->snpc = pc;
  isa_exec_once(s);//真正调用函数执行命令，非常关键
  cpu.pc = s->dnpc;
#ifdef CONFIG_ITRACE
  char *p = s->logbuf;
  p += snprintf(p, sizeof(s->logbuf), FMT_WORD ":", s->pc);//做个标记，记录当前地址
  int ilen = s->snpc - s->pc;// 计算本条指令占用的字节数（长度），通常 snpc - pc 就是指令大小，比如 4 字节一条指令
  int i;
  uint8_t *inst = (uint8_t *)&s->isa.inst;// 取出指令
#ifdef CONFIG_ISA_x86
  for (i = 0; i < ilen; i ++) {
#else
  for (i = ilen - 1; i >= 0; i --) {
#endif
    p += snprintf(p, 4, " %02x", inst[i]);// 以十六进制打印指令的机器码，由56行的代码转化来的
  }
  int ilen_max = MUXDEF(CONFIG_ISA_x86, 8, 4);
  int space_len = ilen_max - ilen;
  if (space_len < 0) space_len = 0;
  space_len = space_len * 3 + 1;
  memset(p, ' ', space_len);
  p += space_len;
//// 声明 disassemble 函数（反汇编：把机器码翻译成汇编指令）
  void disassemble(char *str, int size, uint64_t pc, uint8_t *code, int nbyte);
  disassemble(p, s->logbuf + sizeof(s->logbuf) - p,
      MUXDEF(CONFIG_ISA_x86, s->snpc, s->pc), (uint8_t *)&s->isa.inst, ilen);
#endif
}
//突然想明白了一件事（这个应该是目前想要我在我的终端中显示出来）
#ifdef CONFIG_DINGDIFFTEST
static char buf[10][256];
static int index_num = 0;
static int count = 0;
void iringbuf(Decode *s){
  snprintf(buf[index_num],256,"%s\n",s->logbuf);
  index_num = (index_num + 1)%10;
  // printf("%d\n",index_num);
  count++;
}
void dump_iringbuf(){
   if(count > 10){

      int num_1 = (count%10) +1;
      for( int k = num_1;k<10;k++){
        printf("%s",buf[k]);
      }
      for(int i = 0;i<(count % 10);i++){
      printf("%s",buf[i]);
    }
  }else{
    for(int i = 0;i<count;i++){
      printf("%s",buf[i]);
    }
  }

//还是存在问题的，思考中，因为如果是10的倍数的就不会.就不会显示出来(修改好：)
}
#endif
static void execute(uint64_t n) {
  Decode s;
  for (;n > 0; n --) {
    exec_once(&s, cpu.pc);
    g_nr_guest_inst ++;
#ifdef CONFIG_FTRACE
    ftrace_check((uint32_t)s.pc,(uint32_t)s.dnpc,(uint32_t)s.isa.inst);
#endif
#ifdef CONFIG_DINGDIFFTEST
    iringbuf(&s);//添加位置，是程序可以进行缓冲区的添加
#endif
    trace_and_difftest(&s, cpu.pc);
    if (nemu_state.state != NEMU_RUNNING) break;
    IFDEF(CONFIG_DEVICE, device_update());
  }
}

static void statistic() {
  IFNDEF(CONFIG_TARGET_AM, setlocale(LC_NUMERIC, ""));
#define NUMBERIC_FMT MUXDEF(CONFIG_TARGET_AM, "%", "%'") PRIu64
  Log("host time spent = " NUMBERIC_FMT " us", g_timer);
  Log("total guest instructions = " NUMBERIC_FMT, g_nr_guest_inst);
  if (g_timer > 0) Log("simulation frequency = " NUMBERIC_FMT " inst/s", g_nr_guest_inst * 1000000 / g_timer);
  else Log("Finish running in less than 1 us and can not calculate the simulation frequency");
}

void assert_fail_msg() {
  isa_reg_display();
  statistic();
}

/* Simulate how the CPU works. */
void cpu_exec(uint64_t n) {
  g_print_step = (n < MAX_INST_TO_PRINT);
  switch (nemu_state.state) {
    case NEMU_END: case NEMU_ABORT: case NEMU_QUIT:
      printf("Program execution has ended. To restart the program, exit NEMU and run again.\n");
      return;
    default: nemu_state.state = NEMU_RUNNING;
  }

  uint64_t timer_start = get_time();//开始记录时间

  execute(n);

  uint64_t timer_end = get_time();
  g_timer += timer_end - timer_start;
//当模拟程序执行到结束/中止时，打印提示信息（包括状态和PC地址），并统计运行数据。
  switch (nemu_state.state) {
    case NEMU_RUNNING: nemu_state.state = NEMU_STOP; break;

    case NEMU_END: case NEMU_ABORT:
      Log("nemu: %s at pc = " FMT_WORD,
          (nemu_state.state == NEMU_ABORT ? ANSI_FMT("ABORT", ANSI_FG_RED) :
           (nemu_state.halt_ret == 0 ? ANSI_FMT("HIT GOOD TRAP", ANSI_FG_GREEN) :
            ANSI_FMT("HIT BAD TRAP", ANSI_FG_RED))),
          nemu_state.halt_pc);
      // fall through
    case NEMU_QUIT: statistic();
#ifdef CONFIG_DINGDIFFTEST
   dump_iringbuf();//在这里添加一个代码，，关于出错了调用我的缓冲区(报错预警)
#endif

  }
}

