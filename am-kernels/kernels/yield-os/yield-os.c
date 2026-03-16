#include <am.h>
#include <klib-macros.h>

#define STACK_SIZE (4096 * 8)
typedef union {
  uint8_t stack[STACK_SIZE];  // 给每个线程分配的独立内核栈
  struct { Context *cp; };   // cp 指向该线程最近一次保存的上下文(Context)
} PCB;
static PCB pcb[2], pcb_boot, *current = &pcb_boot;
/*
PCB：进程控制块（Process Control Block）。
stack 是该线程自己的内核栈。
cp 是“上下文指针”，指向这段栈里最近一次保存的寄存器现场。
current：指向当前正在运行的进程。
一开始设为 &pcb_boot，表示系统刚启动时正在执行的是引导代码（main）。
*/
static void f(void *arg) {
  while (1) {
    putch("?AB"[(uintptr_t)arg > 2 ? 0 : (uintptr_t)arg]);
    for (int volatile i = 0; i < 100000; i++) ;
    yield();
  }
}

static Context *schedule(Event ev, Context *prev) {
  current->cp = prev;
  current = (current == &pcb[0] ? &pcb[1] : &pcb[0]);
  return current->cp;
}
/*
kcontext() 的作用是在 pcb[i] 的栈底 人工创建一帧 Context，内容大约是：
mepc = f（告诉处理器恢复后从函数 f 开始执行）
mstatus = ...（保证能 mret 回到机器态执行）
x2(sp) = pcb[i].stack + STACK_SIZE（给新线程一个干净的空栈顶）
a0 = arg（给 f 的参数，这里是 1 或 2）
kcontext() 返回这帧 Context 的地址，保存到 pcb[i].cp。
这样当调度器选择它时，即使它从未运行过，也能像“被中断过一次”一样被 mret 直接恢复并从 f 开始执行。
*/
int main() {
  cte_init(schedule);
  pcb[0].cp = kcontext((Area) { pcb[0].stack, &pcb[0] + 1 }, f, (void *)1L);
  pcb[1].cp = kcontext((Area) { pcb[1].stack, &pcb[1] + 1 }, f, (void *)2L);
  yield();
  panic("Should not reach here!");
}
