int main(){
     // 测试分支指令
    
    int branch_test1 = 10, branch_test2 = 10;
    int result = 0;
    // 测试BEQ指令 (相等分支)
    asm volatile (
        "beq %0, %1, 1f\n\t"
        "addi %2, %2, 1\n\t"
        "1:"
        :
        : "r"(branch_test1), "r"(branch_test2), "r"(result)
    );
    

}