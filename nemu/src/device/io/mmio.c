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
#include <memory/paddr.h>

#define NR_MAP 16 // 最多支持 16 个 MMIO 设备
/*
IOMap 是每个 MMIO 区域的结构体（名字、地址范围、回调函数等）。
maps[] 是 MMIO 管理表。
*/
static IOMap maps[NR_MAP] = {};   // 存储每个 MMIO 映射的结构体数组
static int nr_map = 0;            // 当前已注册设备数量

//fetch_mmio_map()：查找 MMIO 设备
static IOMap* fetch_mmio_map(paddr_t addr) {
  int mapid = find_mapid_by_addr(maps, nr_map, addr);
  return (mapid == -1 ? NULL : &maps[mapid]);
}

//冲突检测函数：MMIO 重叠时报错
// 如果两个 MMIO 设备的地址范围有交叉，直接 panic（终止程序）；
// 防止系统出现“两个设备映射到相同地址”的严重错误
static void report_mmio_overlap(const char *name1, paddr_t l1, paddr_t r1,
    const char *name2, paddr_t l2, paddr_t r2) {
  panic("MMIO region %s@[" FMT_PADDR ", " FMT_PADDR "] is overlapped "
               "with %s@[" FMT_PADDR ", " FMT_PADDR "]", name1, l1, r1, name2, l2, r2);
}

/* device interface */
void add_mmio_map(const char *name, paddr_t addr, void *space, uint32_t len, io_callback_t callback) {
  assert(nr_map < NR_MAP);//1️⃣ 检查设备数没有超过上限
  paddr_t left = addr, right = addr + len - 1;//2️⃣ 计算映射区间范围
  if (in_pmem(left) || in_pmem(right)) { //3️⃣ 检查是否和物理内存冲突（MMIO 不能覆盖 DRAM 区域）
    report_mmio_overlap(name, left, right, "pmem", PMEM_LEFT, PMEM_RIGHT);
  }
  for (int i = 0; i < nr_map; i++) {//4️⃣ 检查是否和已有 MMIO 区域冲突
    if (left <= maps[i].high && right >= maps[i].low) {
      report_mmio_overlap(name, left, right, maps[i].name, maps[i].low, maps[i].high);
    }
  }
  //5️⃣ 写入到 maps[] 表
  maps[nr_map] = (IOMap){ .name = name, .low = addr, .high = addr + len - 1,
    .space = space, .callback = callback };
  //6️⃣ 打印日志 + 更新计数器
  Log("Add mmio map '%s' at [" FMT_PADDR ", " FMT_PADDR "]",
      maps[nr_map].name, maps[nr_map].low, maps[nr_map].high);

  nr_map ++;
}

/* bus interface */
//MMIO 总线接口：CPU 访问入口
word_t mmio_read(paddr_t addr, int len) {
  return map_read(addr, len, fetch_mmio_map(addr));
}
/*
map_read() 和 map_write() 是前面讲过的“统一 I/O 读写逻辑”；
fetch_mmio_map() 是从地址查找目标 MMIO 设备；
最终触发设备回调（如串口、定时器、VGA等）。
*/
void mmio_write(paddr_t addr, int len, word_t data) {
  map_write(addr, len, data, fetch_mmio_map(addr));
}

/*
map_read / map_write 在这中间的作用
这两个函数是通用设备读写框架，和 RTC、串口、显存等所有设备共用。
map_read 流程（读设备）：
检查长度（len 1~8字节）
check_bound：确保地址在设备映射范围内
算偏移：offset = addr - map->low（把物理地址换成设备内部的寄存器偏移）
invoke_callback：调用设备的回调函数，让它在真正读之前准备好数据
对 RTC 来说，这一步如果 offset==4 就会触发锁存。
host_read：从 map->space（设备的寄存器镜像内存）读取 len 字节
返回给 CPU
map_write 流程（写设备）：
检查长度
地址范围检查
算偏移
先写寄存器镜像（host_write）
再调用设备回调，让它根据写入值做硬件副作用（比如启动 DMA、发数据等）

*/