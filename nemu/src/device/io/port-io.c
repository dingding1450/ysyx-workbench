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

#include <device/map.h>

#define PORT_IO_SPACE_MAX 65535  //定义 PIO 的地址空间最大值是 65535，即 16 位端口地址范围（0 ~ 0xFFFF）。
/*
 最多支持 16 个 PIO 映射。
 maps[]：保存当前所有的端口 I/O 映射信息。
 nr_map：记录当前注册的映射数量。
 📚【考察点】：数组结构 + 映射管理；静态数组容量控制；设备地址空间管理。
*/
#define NR_MAP 16
static IOMap maps[NR_MAP] = {};
static int nr_map = 0;

/* device interface */
void add_pio_map(const char *name, ioaddr_t addr, void *space, uint32_t len, io_callback_t callback) {
  assert(nr_map < NR_MAP);
  assert(addr + len <= PORT_IO_SPACE_MAX);
  maps[nr_map] = (IOMap){ .name = name, .low = addr, .high = addr + len - 1,
    .space = space, .callback = callback };
  Log("Add port-io map '%s' at [" FMT_PADDR ", " FMT_PADDR "]",
      maps[nr_map].name, maps[nr_map].low, maps[nr_map].high);

  nr_map ++;
}

/* CPU interface */
//端口读（CPU -> 设备）
uint32_t pio_read(ioaddr_t addr, int len) {  //CPU 从某个 I/O 端口读取数据（通过 in 指令模拟）
  assert(addr + len - 1 < PORT_IO_SPACE_MAX); //地址合法性检查。
  int mapid = find_mapid_by_addr(maps, nr_map, addr);// 在所有映射中查找这个端口地址属于哪个设备
  assert(mapid != -1);
  return map_read(addr, len, &maps[mapid]);
  /*
  🔹 调用统一的 map_read 来读取数据，内部还会调用设备的回调函数（如果有）准备好数据。
  📚【考察点】：封装访问，设备解耦，统一读写接口。
  */
}

//端口写（CPU <- 设备）
void pio_write(ioaddr_t addr, int len, uint32_t data) {// CPU 向某个 I/O 端口写入数据（通过 out 指令模拟）。
  assert(addr + len - 1 < PORT_IO_SPACE_MAX);
  int mapid = find_mapid_by_addr(maps, nr_map, addr);
  assert(mapid != -1);
  map_write(addr, len, data, &maps[mapid]);// 调用统一的 map_write 来写入数据，同时会触发设备的回调函数以响应行为。
}
