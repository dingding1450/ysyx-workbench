int main(){
	// 测试BNE指令 (不等分支)
	 int branch_test1 = 10, branch_test2 = 10;
    branch_test2 = 20;
	int result;
    asm volatile (
        "bne %0, %1, 1f\n\t"
        "addi %2, %2, 1\n\t"
        "j 2f\n\t"
        "1: addi %2, %2, 10\n\t"
        "2:"
        : "=r"(result)
        : "r"(branch_test1), "r"(branch_test2), "0"(0)
    );
    
}