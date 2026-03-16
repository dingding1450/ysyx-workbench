int main(){
	short half_word = 0x1234;
  
    int result;
	
    // 测试LH指令 (加载半字)
    asm volatile (
        "lh %0, 0(%1)"
        : "=r"(result)
        : "r"(&half_word)
        : "memory"
    );
}