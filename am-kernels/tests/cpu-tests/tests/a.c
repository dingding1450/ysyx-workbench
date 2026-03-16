int main() {
    int a = 10, b = 20, result;
    
    // 测试ADD指令
    asm volatile (
        "add %0, %1, %2"
        : "=r"(result)
        : "r"(a), "r"(b)
    );
    
    // 测试SUB指令
    asm volatile (
        "sub %0, %1, %2"
        : "=r"(result)
        : "r"(b), "r"(a)
    );
    
    // 测试立即数算术指令
    
    // 测试ADDI指令
    asm volatile (
        "addi %0, %1, 5"
        : "=r"(result)
        : "r"(a)
    );
    
    // 测试逻辑指令
    
    int x = 0x0F0F, y = 0xFF00;
    
    // 测试AND指令
    asm volatile (
        "and %0, %1, %2"
        : "=r"(result)
        : "r"(x), "r"(y)
    );
    
    // 测试OR指令
    asm volatile (
        "or %0, %1, %2"
        : "=r"(result)
        : "r"(x), "r"(y)
    );
    
    // 测试XOR指令
    asm volatile (
        "xor %0, %1, %2"
        : "=r"(result)
        : "r"(x), "r"(y)
    );
    
    // 测试立即数逻辑指令
    
    // 测试ANDI指令
    asm volatile (
        "andi %0, %1, 0xFF"
        : "=r"(result)
        : "r"(x)
    );
    
    // 测试ORI指令
    asm volatile (
        "ori %0, %1, 0x10"
        : "=r"(result)
        : "r"(x)
    );
    
    // 测试XORI指令
    asm volatile (
        "xori %0, %1, 0xFF"
        : "=r"(result)
        : "r"(x)
    );
    
    // 测试移位指令
    
    int shift_val = 0x12345678;
    
    // 测试SLL指令 (逻辑左移)
    asm volatile (
        "sll %0, %1, %2"
        : "=r"(result)
        : "r"(shift_val), "r"(2)
    );
    
    // 测试SRL指令 (逻辑右移)
    asm volatile (
        "srl %0, %1, %2"
        : "=r"(result)
        : "r"(shift_val), "r"(2)
    );
    
    // 测试SRA指令 (算术右移)
    int neg_val = 0x80000000;
    asm volatile (
        "sra %0, %1, %2"
        : "=r"(result)
        : "r"(neg_val), "r"(2)
    );
    
    // 测试立即数移位指令
    
    // 测试SLLI指令
    asm volatile (
        "slli %0, %1, 3"
        : "=r"(result)
        : "r"(shift_val)
    );
    
    // 测试SRLI指令
    asm volatile (
        "srli %0, %1, 4"
        : "=r"(result)
        : "r"(shift_val)
    );
    
    // 测试SRAI指令
    asm volatile (
        "srai %0, %1, 4"
        : "=r"(result)
        : "r"(neg_val)
    );
    
    // 测试比较指令
    
    int val1 = 10, val2 = 20;
    
    // 测试SLT指令 (小于比较)
    asm volatile (
        "slt %0, %1, %2"
        : "=r"(result)
        : "r"(val1), "r"(val2)
    );
    
    // 测试SLTU指令 (无符号小于比较)
    asm volatile (
        "sltu %0, %1, %2"
        : "=r"(result)
        : "r"(val1), "r"(val2)
    );
    
    // 测试SLTI指令
    asm volatile (
        "slti %0, %1, 15"
        : "=r"(result)
        : "r"(val1)
    );

    // 测试SLTIU指令
    asm volatile (
        "sltiu %0, %1, 15"
        : "=r"(result)
        : "r"(val1)
    );
    
    // 测试加载立即数指令
    
    // 测试LUI指令 (加载高位立即数)
    asm volatile (
        "lui %0, 0x12345"
        : "=r"(result)
    );
    
    // 测试AUIPC指令 (PC相对加载高位立即数)
    asm volatile (
        "auipc %0, 0x1000"
        : "=r"(result)
    );
    
    // 测试内存加载存储指令
    
    int memory_test = 0x12345678;
    int loaded_value;
    
    // 测试LW指令 (加载字)
    asm volatile (
        "lw %0, 0(%1)"
        : "=r"(loaded_value)
        : "r"(&memory_test)
        : "memory"
    );
    
    // 测试SW指令 (存储字)
    int store_target = 0;
    asm volatile (
        "sw %1, 0(%0)"
        :
        : "r"(&store_target), "r"(0xDEADBEEF)
        : "memory"
    );
    
    // 测试半字和字节操作
    
    short half_word = 0x1234;
    char byte_val = 0x56;
    
    // 测试LH指令 (加载半字)
    asm volatile (
        "lh %0, 0(%1)"
        : "=r"(result)
        : "r"(&half_word)
        : "memory"
    );
    
    // 测试LB指令 (加载字节)
    asm volatile (
        "lb %0, 0(%1)"
        : "=r"(result)
        : "r"(&byte_val)
        : "memory"
    );
    
    // 测试无符号加载
    // 测试LHU指令 (加载无符号半字)
    asm volatile (
        "lhu %0, 0(%1)"
        : "=r"(result)
        : "r"(&half_word)
        : "memory"
    );
    
    // 测试LBU指令 (加载无符号字节)
    asm volatile (
        "lbu %0, 0(%1)"
        : "=r"(result)
        : "r"(&byte_val)
        : "memory"
    );
    
    // 测试分支指令
    
    int branch_test1 = 10, branch_test2 = 10;
    
    // 测试BEQ指令 (相等分支)
    asm volatile (
        "beq %0, %1, 1f\n\t"
        "addi %2, %2, 1\n\t"
        "1:"
        :
        : "r"(branch_test1), "r"(branch_test2), "r"(result)
    );
    
    // 测试BNE指令 (不等分支)
    branch_test2 = 20;
    asm volatile (
        "bne %0, %1, 1f\n\t"
        "addi %2, %2, 1\n\t"
        "j 2f\n\t"
        "1: addi %2, %2, 10\n\t"
        "2:"
        : "=r"(result)
        : "r"(branch_test1), "r"(branch_test2), "0"(0)
    );
    
    // 测试寄存器限制（RV32E特有）
    
    // 使用所有可用寄存器进行计算
    int reg_test = 0;
    int temp1, temp2, temp3, temp4, temp5;
    asm volatile (
        "addi %1, zero, 1\n\t"
        "addi %2, zero, 2\n\t"
        "addi %3, zero, 3\n\t"
        "addi %4, zero, 4\n\t"
        "addi %5, zero, 5\n\t"
        "add %1, %1, %2\n\t"
        "add %3, %3, %4\n\t"
        "add %5, %5, %1\n\t"
        "add %0, %3, %5"
        : "=r"(reg_test), "=&r"(temp1), "=&r"(temp2), "=&r"(temp3), "=&r"(temp4), "=&r"(temp5)
    );
    
    // 测试JAL和JALR指令
    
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
    
    return 0;
}
