int main(){
	 short half_word = 0x1234;
	 int result;
	 // 测试无符号加载
    // 测试LHU指令 (加载无符号半字)
    asm volatile (
        "lhu %0, 0(%1)"
        : "=r"(result)
        : "r"(&half_word)
        : "memory"
    );
}