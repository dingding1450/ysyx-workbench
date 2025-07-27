#pragma once
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

void     pmem_init(void);
long     load_img(const char *img_file);
uint32_t pmem_read (uint32_t addr);
uint32_t pmem_write(uint32_t addr, uint32_t wdata);
uint8_t *guest_to_host(uint64_t paddr);

#define CONFIG_PC_RESET_OFFSET 0x0
#define CONFIG_MBASE          0x80000000
#define PMEM_LEFT   ((uint32_t)CONFIG_MBASE)
#define RESET_VECTOR (PMEM_LEFT + CONFIG_PC_RESET_OFFSET)

#ifdef __cplusplus
}
#endif
