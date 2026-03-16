int main(){
	  int x = 0x0F0F, y = 0xFF00;
	  int result;
	 // 测试XOR指令
    asm volatile (
        "xor %0, %1, %2"
        : "=r"(result)
        : "r"(x), "r"(y)
    );
    
}