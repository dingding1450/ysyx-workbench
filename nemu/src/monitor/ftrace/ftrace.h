#ifndef __FTRACE_H__
#define __FTRACE_H__

#include <stdint.h>

void ftrace_load_elf(const char *elf_path);
void ftrace_check(uint32_t pc, uint32_t next_pc, uint32_t instr);

#endif
