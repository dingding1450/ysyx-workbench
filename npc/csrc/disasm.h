#include <cstdint>

#ifdef __cplusplus
extern "C" {
#endif

// 初始化 capstone
void init_disasm();

// 反汇编函数
// str: 输出缓冲区
// size: 缓冲区大小
// pc: 当前指令地址
// code: 指向机器码,是个指针
// nbyte: 机器码长度（RISC-V 每条指令是 4 字节）
void disassemble(char *str, int size, uint64_t pc, uint8_t *code, int nbyte);

#ifdef __cplusplus
}
#endif
