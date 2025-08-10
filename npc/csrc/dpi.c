#include <cstdint>
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <cassert>

#include "dpi.h"

#define CONFIG_PC_RESET_OFFSET 0x0
#define CONFIG_MBASE 0x80000000
#define PMEM_LEFT  ((uint32_t)CONFIG_MBASE)
#define RESET_VECTOR (PMEM_LEFT + CONFIG_PC_RESET_OFFSET)
#define NPC_READ_ADDR  0xa00003F8
#define NPC_CLOCK_ADDR 0xa0000048

static uint8_t *pmem = NULL;  // 内存基址指针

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

extern "C" int pmem_read(int addr){
	// printf(" pmem_read addr = 0x%08x\n", addr);
    //assert(addr >= CONFIG_MBASE && addr < CONFIG_MBASE + 128 * 1024 * 1024);
     if (addr < CONFIG_MBASE || addr >= CONFIG_MBASE + 128 * 1024 * 1024) {
        //printf("[DPI] Illegal read @ 0x%08x, return 0\n", addr);
        return 0;
    }
    //  if(addr == NPC_CLOCK_ADDR){
       
	//  }
    return  *(uint32_t *)( guest_to_host( addr & ~0x3u));

}

extern "C" void pmem_write(int addr,int wdata ,char wmask){
	  //printf(" pmem_write addr = 0x%08x data=0x%08x mask=%x\n", addr, (uint32_t)wdata, (uint8_t)wmask);
     if (addr == NPC_READ_ADDR) {
		//printf("已进入字符串串口\n");
     putchar((char)wdata);  // 输出一个字符到终端
     fflush(stdout);        // 确保立刻显示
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
  }
}
