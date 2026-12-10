#include <stdio.h>
#define TOTAL_OP 5

enum OPERATION{
    ADD,
    SUB,
    MUL,
    DIV,
    IS_GREATER
};

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int div(int a, int b) { return a / b; }
int is_greater(int a, int b) { return a > b ? a:b; }

int main() {
    // Array of 3 function pointers
    int (*operations[TOTAL_OP])(int, int) = {add, sub, mul,div,is_greater};

    int choice = DIV;
    printf("Result: %d\n", operations[choice](10, 5));
    return 0;
}
