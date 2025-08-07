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

#ifndef __DEVICE_MAP_H__
#define __DEVICE_MAP_H__

#include <cpu/difftest.h>

typedef void(*io_callback_t)(uint32_t, int, bool);
/*
  定义 回调函数类型：当 MMIO 被读写时，会调用这个函数。
  参数含义：
  uint32_t：偏移地址（设备空间内的 offset）
  int：访问字节数
  bool：是否是写（true=write，false=read）
*/

uint8_t* new_space(int size);//函数声明：申请一块设备空间内存（后面定义）。

typedef struct {
  const char *name;
  // we treat ioaddr_t as paddr_t here
  paddr_t low;          // 映射起始物理地址
  paddr_t high;           // 映射结束地址
  void *space;              // 实际设备使用的“内存”
  io_callback_t callback;     // 访问设备时触发的回调函数
} IOMap;

/*
  IOMap 是 MMIO 注册的核心结构体
  表示一个设备被映射到物理地址区间 [low, high]，并绑定了空间 space 和处理函数 callback。
*/

static inline bool map_inside(IOMap *map, paddr_t addr) {
  return (addr >= map->low && addr <= map->high);
}//判断一个地址是否在设备的映射范围内


/*
遍历所有已注册设备，看哪个设备包含这个地址。
如果找到，调用 difftest_skip_ref()，说明此处不进行参考模型比较（因为设备行为是不可比的）。
返回设备在数组中的下标；没找到返回 -1。
*/
static inline int find_mapid_by_addr(IOMap *maps, int size, paddr_t addr) {
  int i;
  for (i = 0; i < size; i ++) {
    if (map_inside(maps + i, addr)) {
      difftest_skip_ref();
      return i;
    }
  }
  return -1;
}

void add_pio_map(const char *name, ioaddr_t addr,
        void *space, uint32_t len, io_callback_t callback);
void add_mmio_map(const char *name, paddr_t addr,
        void *space, uint32_t len, io_callback_t callback);//注册 PIO 或 MMIO 的函数，绑定设备、空间、地址、回调。

word_t map_read(paddr_t addr, int len, IOMap *map);
void map_write(paddr_t addr, int len, word_t data, IOMap *map);//通过地址读写设备的接口。

#endif
