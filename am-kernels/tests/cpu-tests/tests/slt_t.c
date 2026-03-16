int main(){
	int val1 = 10, val2 = 20;
    int result;
    // 测试SLT指令 (小于比较)
    asm volatile (
        "slt %0, %1, %2"
        : "=r"(result)
        : "r"(val1), "r"(val2)
    );
}