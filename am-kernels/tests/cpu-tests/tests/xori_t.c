int main(){
	  int x = 0x0F0F;
	  int result;
	    // 测试XORI指令
    asm volatile (
        "xori %0, %1, 0xFF"
        : "=r"(result)
        : "r"(x)
    );
    
}