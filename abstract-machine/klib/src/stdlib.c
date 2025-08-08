#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <stdint.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)
static unsigned long int next = 1;

int rand(void) {
  // RAND_MAX assumed to be 32767
  next = next * 1103515245 + 12345;
  return (unsigned int)(next/65536) % 32768;
}

void srand(unsigned int seed) {
  next = seed;
}

int abs(int x) {
  return (x < 0 ? -x : x);
}

int atoi(const char* nptr) {
  int x = 0;
  while (*nptr == ' ') { nptr ++; }
  while (*nptr >= '0' && *nptr <= '9') {
    x = x * 10 + *nptr - '0';
    nptr ++;
  }
  return x;
}

static inline uintptr_t align_up(uintptr_t x, size_t a) {
  return (x + (a - 1)) & ~(uintptr_t)(a - 1);
}
extern Area heap;      
static uintptr_t brk_ptr = 0;  // 当前堆顶位置
void *malloc(size_t size) {
  // On native, malloc() will be called during initializaion of C runtime.
  // Therefore do not call panic() here, else it will yield a dead recursion:
  //   panic() -> putchar() -> (glibc) -> malloc() -> panic()
#if !(defined(__ISA_NATIVE__) && defined(__NATIVE_USE_KLIB__))
//   panic("Not implemented");
  if(size == 0){
	return NULL;
  }
  if( brk_ptr == 0){
	brk_ptr = (uintptr_t)heap.start;
  }
  const size_t A = sizeof(uintptr_t) < 8 ? 8 : sizeof(uintptr_t);

  uintptr_t p = align_up(brk_ptr, A);           // 本次块的起始地址（对齐后）
  uintptr_t new_ptr = p + align_up(size, A);    // 新堆顶（也对齐 size）

  if(new_ptr > (uintptr_t)heap.end){
	return NULL;
  }
  brk_ptr = new_ptr;
   return (void*)p;
#endif
  return NULL;

  
}

void free(void *ptr) {
	  (void)ptr;
}

#endif
