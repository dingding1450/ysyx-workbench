#include <am.h>
#include <nemu.h>
#include <stdint.h>

#define KEYDOWN_MASK 0x8000

void __am_input_keybrd(AM_INPUT_KEYBRD_T *kbd) {
	uint32_t v = inl(KBD_ADDR);
	 
  kbd->keydown = (v &  KEYDOWN_MASK) != 0;
  kbd->keycode = (v & ~KEYDOWN_MASK);
  if(kbd->keycode == AM_KEY_NONE){
	kbd->keydown = false;
  }
}
