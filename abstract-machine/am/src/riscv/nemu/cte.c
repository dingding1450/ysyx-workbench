#include <am.h>
#include <riscv/riscv.h>
#include <klib.h>
#include <stdint.h>

static Context* (*user_handler)(Event, Context*) = NULL;

Context* __am_irq_handle(Context *c) {
  if (user_handler) {
    Event ev = {0};
    switch (c->mcause) {
		default: {ev.event = EVENT_YIELD;
		          c->mepc = c->mepc+4;                      } 
		break;
      //default: ev.event = EVENT_ERROR; break;
    }
    // printf(" mcause = %d\n" , c->mcause);
	// printf(" mcause = %d\n" , c->mstatus);
	// printf(" mcause = %d\n" , c->mepc);
    c = user_handler(ev, c);
    assert(c != NULL);
  }

  return c;
}

extern void __am_asm_trap(void);

bool cte_init(Context*(*handler)(Event, Context*)) {
  // initialize exception entry
  asm volatile("csrw mtvec, %0" : : "r"(__am_asm_trap));

  // register event handler
  user_handler = handler;

  return true;
}

Context *kcontext(Area kstack, void (*entry)(void *), void *arg) {
    Context *c = (Context *)(kstack.end - sizeof(Context));   
	c->mepc = (uintptr_t)entry;
	c->mstatus =  (3u << 11);  // MPP=M
    // x2(sp) 指向该线程自己的空栈顶
    c->gpr[2] = (uintptr_t)kstack.end;
   // 不传参：不写 a0（c->gpr[10]），让它保持 0，后续打印就是 '?'
     c->gpr[10] = (uintptr_t)arg; 
	return c;
}

void yield() {
#ifdef __riscv_e
  asm volatile("li a5, -1; ecall");
#else
  asm volatile("li a7, -1; ecall");
#endif
}

bool ienabled() {
  return false;
}

void iset(bool enable) {
}
