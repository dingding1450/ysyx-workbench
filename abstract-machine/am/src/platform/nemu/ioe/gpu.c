#include <am.h>
#include <nemu.h>
#include <stdint.h>
#include <string.h>

//SYNC_ADDR：这是一个 ​宏定义，表示 ​同步寄存器的地址，用于通知模拟器“请将帧缓冲区内容刷新到屏幕上
#define SYNC_ADDR (VGACTL_ADDR + 4)

static int W = 0, H = 0;

static inline void read_wh_once(){
	if (W==0 || H==0) {
	uint32_t wh = inl(VGACTL_ADDR);
	W = wh >> 16;
	H = wh &  0xffff;
	}
}

void __am_gpu_init() {
//    int i;
//    int w = 0;  // TODO: get the correct width
//    int h = 0;  // TODO: get the correct height
//    read_wh_once();
//    uint32_t *fb = (uint32_t *)(uintptr_t)FB_ADDR;
//    for (int i = 0; i < W * H; i ++) fb[i] = (uint32_t)i;
//    outl(SYNC_ADDR, 1);
}

void __am_gpu_config(AM_GPU_CONFIG_T *cfg) {
	read_wh_once();
  *cfg = (AM_GPU_CONFIG_T) {
    .present = true, .has_accel = false,
    .width = W, .height = H,
    .vmemsz = (uint32_t)(W*H*4)
  };
}

/*
功能：执行帧缓冲区绘制操作（即软件向屏幕写像素）
这是 AM 提供的一个 ​写操作接口（WR）​，用于让软件告诉 GPU：
“请在屏幕的 (x, y) 位置处绘制一个宽为 w、高为 h 的矩形图像，图像数据在 pixels 指向的内存中，每个像素是 32 位（0x00RRGGBB 格式）。如果 sync=true，则在绘制后立刻刷新屏幕。”
*/
void __am_gpu_fbdraw(AM_GPU_FBDRAW_T *ctl) {
	read_wh_once();
	int x = ctl->x;
	int y = ctl->y;
	int w = ctl->w;
	int h = ctl->h;
	  const uint32_t *pixels = (const uint32_t *)ctl->pixels;
	  if (pixels && w > 0 && h > 0) {
      for (int r = 0; r < h; r++) {
      uint32_t *dst = (uint32_t *)FB_ADDR + (y + r) * W + x;
      const uint32_t *src = pixels + r * w;
      memcpy(dst, src, (size_t)w * 4);
    }
  }

  if (ctl->sync) {
    outl(SYNC_ADDR, 1);
  }
}

//这是一个很简单的实现，表示当前模拟的 GPU 没有初始化延迟或错误状态，随时可用。​
void __am_gpu_status(AM_GPU_STATUS_T *status) {
  status->ready = true;
}
