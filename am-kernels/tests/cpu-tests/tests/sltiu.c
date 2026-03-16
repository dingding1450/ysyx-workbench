int main(){
	int val1 = 10;
	int result;
	// 测试SLTIU指令
    asm volatile (
        "sltiu %0, %1, 15"
        : "=r"(result)
        : "r"(val1)
    );
}