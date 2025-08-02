#pragma once
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

void     pmem_init(void);
long     load_img(const char *img_file);
int pmem_read (int addr);
void pmem_write(int addr, int wdata,char wmask);
uint8_t *guest_to_host(uint64_t paddr);

#define CONFIG_PC_RESET_OFFSET 0x0
#define CONFIG_MBASE          0x80000000
#define PMEM_LEFT   ((uint32_t)CONFIG_MBASE)
#define RESET_VECTOR (PMEM_LEFT + CONFIG_PC_RESET_OFFSET)

#ifdef __cplusplus
}
#endif
