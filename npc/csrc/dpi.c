#include <cstdint>
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <cassert>
#include <time.h>
#include <sys/time.h>
#include "dpi.h"
#include "include/npc.h"
#include "include/riscv.h"

#define CONFIG_PC_RESET_OFFSET 0x0
#define CONFIG_MBASE 0x80000000
#define PMEM_LEFT  ((uint32_t)CONFIG_MBASE)
#define RESET_VECTOR (PMEM_LEFT + CONFIG_PC_RESET_OFFSET)

//以下是开写npc
#define NPC_READ_ADDR  0xa00003F8
#define NPC_UPTIME_LO_ADDR 0xa0000048
#define NPC_UPTIME_HI_ADDR 0xa000004c
#define PAGE_SHIFT        12
#define PAGE_SIZE         (1ul << PAGE_SHIFT)
#define PAGE_MASK         (PAGE_SIZE - 1)
#define IO_SPACE_MAX (32 * 1024 * 1024)

// #define RTC_ADDR_LO         0xa0000048u
// #define RTC_ADDR_HI         0xa000004cu

static uint8_t *pmem = NULL;  // 内存基址指针
static uint8_t *p_space = NULL;
static uint8_t *io_space = NULL;

// NEMU 同款 guest_to_host
extern "C"  uint8_t* guest_to_host(uint64_t paddr) {
  return pmem + (paddr - CONFIG_MBASE);
}
extern "C" long load_img(const char *img_file){
  if (img_file == NULL) {

    return 4096; // built-in image size
  }

  FILE *fp = fopen(img_file, "rb");
  if (!fp) {
    perror("fopen");
    exit(1);
}

  fseek(fp, 0, SEEK_END);
  long size = ftell(fp);


  fseek(fp, 0, SEEK_SET);
  int ret = fread(guest_to_host(RESET_VECTOR), size, 1, fp);


  fclose(fp);
  return size;

}

static inline uint32_t host_read(void *addr, int len) {
  // 使用switch语句根据len选择不同的读取方式
  switch (len) {
    // 读取1字节数据，使用uint8_t指针类型转换后解引用
    // 读取2字节数据，使用uint16_t指针类型转换后解引用
    // 读取4字节数据，使用uint32_t指针类型转换后解引用
    case 1: return *(uint8_t  *)addr;
    case 2: return *(uint16_t *)addr;
    case 4: return *(uint32_t *)addr;
	 default:
      // 非法长度，直接返回 0 或者触发错误
      printf("host_read: invalid length %d\n", len);
      return 0;
  }
}
void init_map() {
  io_space = (uint8_t *)malloc(IO_SPACE_MAX); // 一次性申请 32 MiB
  assert(io_space);                     //申请失败直接退出
  p_space = io_space;                   // bump 指针从头开始
}

uint8_t* new_space(int size) {
  uint8_t *p = p_space;                        //记录旧指针，返回给设备
  // page aligned;
  size = (size + (PAGE_SIZE - 1)) & ~PAGE_MASK;// 对齐到页大小，保证硬件
  p_space += size;                             // bump pointer, 下次从这里继续
  assert(p_space - io_space < IO_SPACE_MAX);   //防越界
  return p;                                    //设备拿到自己的空间基址
}

static uint64_t boot_time = 0;
static uint64_t get_time_internal() {
	        struct timeval now;
            gettimeofday(&now, NULL);
          uint64_t us = now.tv_sec * 1000000 + now.tv_usec;
	  return us;
}
uint64_t get_time() {
  if (boot_time == 0) boot_time = get_time_internal();
  uint64_t now = get_time_internal();
  return now - boot_time;
}
static uint32_t *rtc_port_base = NULL;
static uint32_t rtc_lo = 0, rtc_hi = 0;
void init_timer() {

	//init_map();
    //rtc_port_base = (uint32_t *)new_space(8);
  uint64_t us = get_time();
  rtc_port_base[0] = (uint32_t)us;
  //printf("rtc_port_base[0] = %d  ",rtc_port_base[0]);
  rtc_port_base[1] = us >> 32;
   //printf("rtc_port_base[1] = %d\n",rtc_port_base[1]);
}
extern "C" int pmem_read(int addr){

	 //printf("当前的指令地址：pmem_read addr = 0x%08x\n", addr);
    //assert(addr >= CONFIG_MBASE && addr < CONFIG_MBASE + 128 * 1024 * 1024);

	  if(addr == NPC_UPTIME_LO_ADDR || addr == NPC_UPTIME_HI_ADDR){
		   // printf("已进入窗口时钟 addr=0x%08x\t\n",addr);
             init_timer();
			int off = (uint32_t)addr - NPC_UPTIME_LO_ADDR;
			uint32_t ret = host_read(((uint8_t*)rtc_port_base) + off, 4);
			//printf("0x%08x\t\n",ret);
			return ret;
	  }
     if (addr < CONFIG_MBASE || addr >= CONFIG_MBASE + 128 * 1024 * 1024) {
        //printf("[DPI] Illegal read @ 0x%08x, return 0\n", addr);
        return 0;
    }

    return  *(uint32_t *)( guest_to_host( addr & ~0x3u));

}

extern "C" void pmem_write(int addr,int wdata ,char wmask){
	  //printf(" pmem_write addr = 0x%08x data=0x%08x mask=%x\n", addr, (uint32_t)wdata, (uint8_t)wmask);
     if (addr == NPC_READ_ADDR) {
        putchar((char)wdata);  // 输出一个字符到终端
        //fflush(stdout);        // 确保立刻显示
        return;
   }
    uint8_t *p = guest_to_host(addr & ~0x3u);
	for(int i = 0;i<4;i++){
		if(wmask & (1<<i)){
			p[i] = (wdata >>(i * 8) ) & 0xff;
		}
	}

}


extern "C" void pmem_init() {
  if (!pmem) {
    pmem = (uint8_t*)malloc(128 * 1024 * 1024);  // 分配 128MB
    memset(pmem, 0, 128 * 1024 * 1024);
    printf("[pmem_init] Allocated 128MB for physical memory at %p\n", pmem);
	 //init_timer();
	 init_map();
	 rtc_port_base = (uint32_t *)new_space(8);
  }
}
