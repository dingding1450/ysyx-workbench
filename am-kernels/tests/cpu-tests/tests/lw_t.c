int main(){
	int memory_test = 0x12345678;
    int loaded_value;
    
    // 测试LW指令 (加载字)
    asm volatile (
        "lw %0, 0(%1)"
        : "=r"(loaded_value)
        : "r"(&memory_test)
        : "memory"
    );
}