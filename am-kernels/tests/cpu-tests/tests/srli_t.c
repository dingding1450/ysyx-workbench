int main(){
	int result;
	 int shift_val = 0x12345678;
	// 测试SRLI指令
    asm volatile (
        "srli %0, %1, 4"
        : "=r"(result)
        : "r"(shift_val)
    );
}