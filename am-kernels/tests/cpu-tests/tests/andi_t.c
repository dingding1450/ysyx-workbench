int main(){
	int x = 0x0F0F;
	int result;
	 // 测试ANDI指令
    asm volatile (
        "andi %0, %1, 0xFF"
        : "=r"(result)
        : "r"(x)
    );
}