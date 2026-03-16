int main(){
	  // 测试SRAI指令
	   int neg_val = 0x80000000;
	   int result;
    asm volatile (
        "srai %0, %1, 4"
        : "=r"(result)
        : "r"(neg_val)
    );
}