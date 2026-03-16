int main(){
	 int x = 0x0F0F;
	 int result;
	 // 测试ORI指令
    asm volatile (
        "ori %0, %1, 0x10"
        : "=r"(result)
        : "r"(x)
    );
}