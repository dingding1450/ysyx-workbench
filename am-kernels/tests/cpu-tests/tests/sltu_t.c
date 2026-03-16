int main(){
	// 测试SLTU指令 (无符号小于比较)
	int val1 = 10, val2 = 20;
	int result;
    asm volatile (
        "sltu %0, %1, %2"
        : "=r"(result)
        : "r"(val1), "r"(val2)
    );
    
}