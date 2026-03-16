int main(){
	// 测试LB指令 (加载字节)
	int result;
	 char byte_val = 0x56;
    asm volatile (
        "lb %0, 0(%1)"
        : "=r"(result)
        : "r"(&byte_val)
        : "memory"
    );
}