int main(){
	int a = 10, result;
	asm volatile (
        "addi %0, %1, 5"
        : "=r"(result)
        : "r"(a)
    );
}