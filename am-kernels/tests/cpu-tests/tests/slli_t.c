int main(){
    int result;
	int shift_val = 0x12345678;
	// 测试SLLI指令
    asm volatile (
        "slli %0, %1, 3"
        : "=r"(result)
        : "r"(shift_val)
    );
}