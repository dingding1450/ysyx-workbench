int main(){
   int shift_val = 0x12345678;
    int result;
    // 测试SLL指令 (逻辑左移)
    asm volatile (
        "sll %0, %1, %2"
        : "=r"(result)
        : "r"(shift_val), "r"(2)
    );

}