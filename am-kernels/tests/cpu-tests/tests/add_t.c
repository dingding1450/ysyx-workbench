int main() {
    int a = 10, b = 20, result;
    
    // 测试ADD指令
    asm volatile (
        "add %0, %1, %2"
        : "=r"(result)
        : "r"(a), "r"(b)
    );
} 