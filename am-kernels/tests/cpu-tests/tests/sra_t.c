int main(){
	int result;
	 // 测试SRA指令 (算术右移)
    int neg_val = 0x80000000;
    asm volatile (
        "sra %0, %1, %2"
        : "=r"(result)
        : "r"(neg_val), "r"(2)
    );
    
}