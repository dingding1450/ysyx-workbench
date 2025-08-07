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
#include "ftrace/ftrace.h"
#include <isa.h>
#include <memory/paddr.h>

void init_rand();// 初始化随机数种子
void init_log(const char *log_file);// 初始化日志系统
void init_mem();  // 初始化内存系统
void init_difftest(char *ref_so_file, long img_size, int port);// 初始化差异测试
void init_device();   // 初始化设备
void init_sdb();// 初始化简单调试器
void init_disasm();  // 初始化反汇编器

static void welcome() {
    // 记录跟踪功能状态(根据CONFIG_TRACE配置)
  Log("Trace: %s", MUXDEF(CONFIG_TRACE, ANSI_FMT("ON", ANSI_FG_GREEN), ANSI_FMT("OFF", ANSI_FG_RED)));
  IFDEF(CONFIG_TRACE, Log("If trace is enabled, a log file will be generated "
        "to record the trace. This may lead to a large log file. "
        "If it is not necessary, you can disable it in menuconfig"));
  Log("Build time: %s, %s", __TIME__, __DATE__);
  printf("Welcome to %s-NEMU!\n", ANSI_FMT(str(__GUEST_ISA__), ANSI_FG_YELLOW ANSI_BG_RED));
  printf("For help, type \"help\"\n");
  Log("Exercise: Please remove me in the source code and compile NEMU again.");
 // assert(0);
}

#ifndef CONFIG_TARGET_AM
#include <getopt.h>

void sdb_set_batch_mode();

static char *log_file = NULL;// 日志文件路径
static char *diff_so_file = NULL;// 差异测试参考SO文件路径
static char *img_file = NULL;//"/home/ding/ysyx-workbench/am-kernels/tests/cpu-tests/build/add-riscv32-nemu.elf";
static char *elf_file = "/home/ding/ysyx-workbench/am-kernels/tests/cpu-tests/build/add-riscv32-nemu.elf";//加载:S
static int difftest_port = 1234;  // 差异测试端口号


/**
 * @brief 加载镜像文件到内存
 * 
 * @return long 返回加载的镜像大小
 * 
 * 如果img_file为NULL，使用默认内置镜像(大小4096字节)
 * 否则从指定文件加载镜像到内存的RESET_VECTOR地址
 */
static long load_img() {
  if (img_file == NULL) {
    Log("No image is given. Use the default build-in image.");
    return 4096; // built-in image size 内置镜像大小
  }
  
  // 打开镜像文件(二进制模式)
  FILE *fp = fopen(img_file, "rb");
  Assert(fp, "Can not open '%s'", img_file);
  
  // 获取文件大小
  fseek(fp, 0, SEEK_END);
  long size = ftell(fp);
  // 记录镜像信息
  Log("The image is %s, size = %ld", img_file, size);
  

   // 将文件内容读取到内存的RESET_VECTOR地址
  // guest_to_host(RESET_VECTOR)将客户机物理地址转换为宿主机虚拟地址
  fseek(fp, 0, SEEK_SET);
  int ret = fread(guest_to_host(RESET_VECTOR), size, 1, fp);
  assert(ret == 1);// 确保读取成功

  fclose(fp);// 关闭文件
  return size; // 返回镜像大小
}


/**
 * @brief 解析命令行参数
 * 
 * @param argc 参数个数
 * @param argv 参数数组
 * 
 * 支持的选项:
 * -b/--batch: 批处理模式
 * -l/--log: 指定日志文件
 * -d/--diff: 指定差异测试参考SO文件
 * -p/--port: 指定差异测试端口
 * -e/--elf: 指定ELF文件路径
 * 无选项参数: 镜像文件路径
 */
static int parse_args(int argc, char *argv[]) {
   // 定义选项表
  const struct option table[] = {
    {"batch"    , no_argument      , NULL, 'b'}, // 批处理模式
    {"log"      , required_argument, NULL, 'l'}, // 日志文件
    {"diff"     , required_argument, NULL, 'd'},
    {"port"     , required_argument, NULL, 'p'},
    {"help"     , no_argument      , NULL, 'h'},
    {0          , 0                , NULL,  0 },
    {"elf"      , required_argument, NULL, 'e'}, // ELF文件路径(新增选项)
         };

  int o; // 选项字符
    // 解析命令行参数
  while ( (o = getopt_long(argc, argv, "-bhl:d:p:e:", table, NULL)) != -1) {
    switch (o) {
      case 'b': sdb_set_batch_mode(); break;
      case 'p': sscanf(optarg, "%d", &difftest_port); break;
      case 'l': log_file = optarg; break;
      case 'd': diff_so_file = optarg; break;
      case 'e': elf_file = optarg; break;  // 保存ELF文件路径
      case 1: img_file = optarg; return 0;
      //case 1: img_file = optarg; break;
      default:
        printf("Usage: %s [OPTION...] IMAGE [args]\n\n", argv[0]);
        printf("\t-b,--batch              run with batch mode\n");
        printf("\t-l,--log=FILE           output log to FILE\n");
        printf("\t-d,--diff=REF_SO        run DiffTest with reference REF_SO\n");
        printf("\t-p,--port=PORT          run DiffTest with port PORT\n");
        printf("\t-e,--elf=ELF_FILE       load ELF file for ftrace\n");  // 新增帮助信息
        printf("\n");
        exit(0);
    }
  }
  return 0;
}


/**
 * @brief 初始化监控器(主初始化函数)
 * 
 * @param argc 参数个数
 * @param argv 参数数组
 * 
 * 初始化流程:
 * 1. 解析命令行参数
 * 2. 初始化随机数种子
 * 3. 初始化日志系统
 * 4. 初始化内存系统
 * 5. 初始化设备(如果配置启用)
 * 6. 初始化ISA(指令集架构)
 * 7. 加载镜像到内存
 * 8. 加载ELF文件(用于ftrace)
 * 9. 初始化差异测试
 * 10. 初始化简单调试器
 * 11. 初始化反汇编器(如果配置启用)
 * 12. 显示欢迎信息
 */
void init_monitor(int argc, char *argv[]) {
  /* Perform some global initialization. */

  /* Parse arguments. */
  parse_args(argc, argv);

  /* Set random seed. */
  init_rand();

  /* Open the log file. */
  init_log(log_file);

  /* Initialize memory. */
  init_mem();

  /* Initialize devices. */
  IFDEF(CONFIG_DEVICE, init_device());

  /* Perform ISA dependent initialization. */
  init_isa();

  /* Load the image to memory. This will overwrite the built-in image. */
  long img_size = load_img();
  // if (img_file != NULL)
  // ftrace_load_elf(img_file);  // 用来加载并解析 ELF（包括读取符号表）

 // ftrace：优先用 elf_file；否则尝试用 img_file(如果本身是 .elf)
 // 确定ELF文件路径(优先使用elf_file，否则尝试使用img_file(如果是.elf文件))
 #ifdef CONFIG_FTRACE
  const char *elf_path = elf_file ? elf_file :
                       (img_file && strstr(img_file, ".elf") ? img_file : NULL);
  if (elf_path) ftrace_load_elf(elf_path);// 加载ELF文件(用于ftrace)
 #endif
  //ftrace_load_elf( "add-riscv32-nemu.elf");
  /* Initialize differential testing. */
  init_difftest(diff_so_file, img_size, difftest_port);

  /* Initialize the simple debugger. */
  init_sdb();

  IFDEF(CONFIG_ITRACE, init_disasm());

  /* Display welcome message. */
  welcome();
}
#else // CONFIG_TARGET_AM
static long load_img() {
  extern char bin_start, bin_end;// 定义在链接脚本中的符号
  size_t size = &bin_end - &bin_start;// 计算镜像大小
  Log("img size = %ld", size);
  memcpy(guest_to_host(RESET_VECTOR), &bin_start, size);// 复制到内存
  return size;
}

void am_init_monitor() {
  init_rand();
  init_mem();
  init_isa();
  load_img();
  IFDEF(CONFIG_DEVICE, init_device());
  welcome();
}
#endif
