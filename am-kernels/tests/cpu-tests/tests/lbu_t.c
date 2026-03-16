int main(){
	// 测试LBU指令 (加载无符号字节)
	 char byte_val = 0x56;
	 int result;
    asm volatile (
        "lbu %0, 0(%1)"
        : "=r"(result)
        : "r"(&byte_val)
        : "memory"
    );
}