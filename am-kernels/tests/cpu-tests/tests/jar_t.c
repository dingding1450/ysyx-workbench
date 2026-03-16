int main(){
	 // 使用所有可用寄存器进行计算
    // int reg_test = 0;
    // int temp1, temp2, temp3, temp4, temp5;
    // asm volatile (
    //     "addi %1, zero, 1\n\t"
    //     "addi %2, zero, 2\n\t"
    //     "addi %3, zero, 3\n\t"
    //     "addi %4, zero, 4\n\t"
    //     "addi %5, zero, 5\n\t"
    //     "add %1, %1, %2\n\t"
    //     "add %3, %3, %4\n\t"
    //     "add %5, %5, %1\n\t"
    //     "add %0, %3, %5"
    //     : "=r"(reg_test), "=&r"(temp1), "=&r"(temp2), "=&r"(temp3), "=&r"(temp4), "=&r"(temp5)
    // );
    
    // // 测试JAL和JALR指令
    
    int jump_result = 0;
    
    // 测试JAL指令
    int link_reg;
    asm volatile (
        "jal %1, 1f\n\t"
        "addi %0, %0, 100\n\t"
        "j 2f\n\t"
        "1: addi %0, %0, 50\n\t"
        "jr %1\n\t"
        "2:"
        : "=r"(jump_result), "=&r"(link_reg)
    );
    
}