int main(){
      int shift_val = 0x12345678;
	  int result;
	 // 测试SRL指令 (逻辑右移)
    asm volatile (
        "srl %0, %1, %2"
        : "=r"(result)
        : "r"(shift_val), "r"(2)
    );
}