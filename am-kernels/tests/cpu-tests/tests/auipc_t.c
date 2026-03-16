int main(){
    int result;
	 // 测试AUIPC指令 (PC相对加载高位立即数)
    asm volatile (
        "auipc %0, 0x1000"
        : "=r"(result)
    );
}