int main(){
	// 测试SLTI指令
	int val1 = 10;
	int result;
    asm volatile (
        "slti %0, %1, 15"
        : "=r"(result)
        : "r"(val1)
    );
}