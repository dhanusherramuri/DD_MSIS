#include <stdio.h>
#include <stdlib.h>

int add(int x, int y)
{
    return x+y;
}

int sub(int x, int y)
{
    return x-y;
}

int mul(int x, int y)
{
    return x*y;
}

int main()
{
    int (*operation)(int, int);

    operation = add;
    printf("Sum = %d \n", operation(2,3));

    operation = sub;
    printf("Result = %d \n", operation(5,2));

    operation = mul;
    printf("Product = %d \n", operation(5,2));

    return 0;
}
