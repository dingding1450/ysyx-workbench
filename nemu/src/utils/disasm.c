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

#include <dlfcn.h>          // 动态链接库相关函数
#include <capstone/capstone.h>  // Capstone反汇编框架头文件
#include <common.h>                // 项目自定义头文件，可能包含MUXDEF等宏定义

// 声明函数指针变量，用于动态加载Capstone库中的函数
// 这些指针将指向动态库中的实际函数实现
static size_t (*cs_disasm_dl)(csh handle, const uint8_t *code,
    size_t code_size, uint64_t address, size_t count, cs_insn **insn);
static void (*cs_free_dl)(cs_insn *insn, size_t count);

// Capstone库的句柄，用于标识一个反汇编引擎实例
static csh handle;

/**
 * @brief 初始化反汇编引擎
 *
 * 此函数负责动态加载Capstone库，并获取所需的函数指针，
 * 然后根据配置初始化反汇编引擎，设置架构和模式等参数。
 */
void init_disasm() {

  // 用于存储动态库加载后的句柄
  void *dl_handle;

   // 动态加载Capstone共享库
  // "tools/capstone/repo/libcapstone.so.5"是库文件路径
  // RTLD_LAZY表示延迟绑定，符号解析会在第一次使用时进行
  dl_handle = dlopen("tools/capstone/repo/libcapstone.so.5", RTLD_LAZY);

  // 断言确保库加载成功，如果失败则终止程序
  assert(dl_handle);

  // 声明一个函数指针，类型与Capstone的cs_open函数相同
  cs_err (*cs_open_dl)(cs_arch arch, cs_mode mode, csh *handle) = NULL;

    // 使用dlsym从已加载的库中获取cs_open函数的地址
  cs_open_dl = dlsym(dl_handle, "cs_open");
  // 断言确保成功获取函数地址
  assert(cs_open_dl);

   // 获取cs_disasm函数的地址并赋值给函数指针
  cs_disasm_dl = dlsym(dl_handle, "cs_disasm");
  assert(cs_disasm_dl);

   // 获取cs_free函数的地址并赋值给函数指针
  cs_free_dl = dlsym(dl_handle, "cs_free");
  assert(cs_free_dl);

  // 根据配置选择CPU架构
  // MUXDEF是一个宏，根据不同的配置选择不同的值
  // 这里支持x86、mips32、riscv和loongarch32r架构
  cs_arch arch = MUXDEF(CONFIG_ISA_x86,      CS_ARCH_X86,
                   MUXDEF(CONFIG_ISA_mips32, CS_ARCH_MIPS,
                   MUXDEF(CONFIG_ISA_riscv,  CS_ARCH_RISCV,
                   MUXDEF(CONFIG_ISA_loongarch32r,  CS_ARCH_LOONGARCH, -1))));
  cs_mode mode = MUXDEF(CONFIG_ISA_x86,      CS_MODE_32,
                   MUXDEF(CONFIG_ISA_mips32, CS_MODE_MIPS32,
                   MUXDEF(CONFIG_ISA_riscv,  MUXDEF(CONFIG_ISA64, CS_MODE_RISCV64, CS_MODE_RISCV32) | CS_MODE_RISCVC,
                   MUXDEF(CONFIG_ISA_loongarch32r,  CS_MODE_LOONGARCH32, -1))));

  // 调用动态加载的cs_open函数，传入架构、模式和句柄指针
  // 初始化反汇编引擎
	int ret = cs_open_dl(arch, mode, &handle);
  // 断言确保返回值为CS_ERR_OK(成功)
  assert(ret == CS_ERR_OK);

#ifdef CONFIG_ISA_x86
  cs_err (*cs_option_dl)(csh handle, cs_opt_type type, size_t value) = NULL;
  cs_option_dl = dlsym(dl_handle, "cs_option");
  assert(cs_option_dl);

  ret = cs_option_dl(handle, CS_OPT_SYNTAX, CS_OPT_SYNTAX_ATT);
  assert(ret == CS_ERR_OK);
#endif
}

/**
 * @brief 反汇编单条指令
 *
 * 此函数接收机器码，并将其反汇编为一条汇编指令字符串。
 *
 * @param str 输出字符串缓冲区，用于存储反汇编结果
 * @param size 缓冲区大小
 * @param pc 程序计数器(指令地址)
 * @param code 指令字节码
 * @param nbyte 指令字节长度
 */
void disassemble(char *str, int size, uint64_t pc, uint8_t *code, int nbyte) {
      // 用于存储反汇编结果的指针
	cs_insn *insn;


  // 调用动态加载的cs_disasm函数进行反汇编
  // 参数: 句柄、代码、代码大小、地址、期望反汇编的指令数(0表示尽可能多)、结果指针
	size_t count = cs_disasm_dl(handle, code, nbyte, pc, 0, &insn);

    // 断言确保只反汇编出一条指令
  // 这表明我们期望每次只反汇编一条指令
  assert(count == 1);

    // 使用snprintf格式化输出字符串
  // 首先输出指令助记符(insn->mnemonic)
  int ret = snprintf(str, size, "%s", insn->mnemonic);

   // 如果操作数字符串(insn->op_str)非空
  if (insn->op_str[0] != '\0') {
    // 追加一个制表符和操作数字符串
    snprintf(str + ret, size - ret, "\t%s", insn->op_str);
  }

    // 调用动态加载的cs_free函数释放反汇编结果内存
  cs_free_dl(insn, count);
}
