int main(){
	   // 测试SW指令 (存储字)
    int store_target = 0;
    asm volatile (
        "sw %1, 0(%0)"
        :
        : "r"(&store_target), "r"(0xDEADBEEF)
        : "memory"
    );
}