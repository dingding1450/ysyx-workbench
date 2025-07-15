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

#ifndef __MEMORY_HOST_H__
#define __MEMORY_HOST_H__

#include <common.h>

// 从宿主机内存中读取数据
// 参数:
//   addr: 要读取的内存地址(void*类型指针)
//   len: 要读取的数据长度(以字节为单位，支持1/2/4/8字节)
// 返回值:
//   读取到的数据(word_t类型，通常是unsigned int或unsigned long)
static inline word_t host_read(void *addr, int len) {
  // 使用switch语句根据len选择不同的读取方式
  switch (len) {
    // 读取1字节数据，使用uint8_t指针类型转换后解引用
    // 读取2字节数据，使用uint16_t指针类型转换后解引用
    // 读取4字节数据，使用uint32_t指针类型转换后解引用
    case 1: return *(uint8_t  *)addr;
    case 2: return *(uint16_t *)addr;
    case 4: return *(uint32_t *)addr;

    // 条件编译: 如果定义了CONFIG_ISA64(64位架构)
    IFDEF(CONFIG_ISA64, case 8: return *(uint64_t *)addr);
    default: MUXDEF(CONFIG_RT_CHECK, assert(0), return 0);
  }
}

// 向宿主机内存中写入数据
// 参数:
//   addr: 要写入的内存地址(void*类型指针)
//   len: 要写入的数据长度(以字节为单位，支持1/2/4/8字节)
//   data: 要写入的数据(word_t类型)
static inline void host_write(void *addr, int len, word_t data) {
  switch (len) {
    case 1: *(uint8_t  *)addr = data; return;
    case 2: *(uint16_t *)addr = data; return;
    case 4: *(uint32_t *)addr = data; return;
    IFDEF(CONFIG_ISA64, case 8: *(uint64_t *)addr = data; return);
    IFDEF(CONFIG_RT_CHECK, default: assert(0));
  }
}

#endif
