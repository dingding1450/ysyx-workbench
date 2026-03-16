int main(){
	int result;
	// 测试LUI指令 (加载高位立即数)
    asm volatile (
        "lui %0, 0x12345"
        : "=r"(result)
    );
}