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

int mod(int x, int y){
    return x%y;
}

int is_greater(int x, int y){
    return x > y?x:y;

}

double divison(double x, double y){
    return x/y;
}


int main()
{
    int (*operation)(int, int);
    double (*op)(double,double);
    operation = add;
    printf("Sum = %d \n", operation(2,3));

    operation = sub;
    printf("Result = %d \n", operation(5,2));

    operation = mul;
    printf("Product = %d \n", operation(5,2));

    operation = mod;
    printf("Mod = %d\n", operation(5,2));

    operation = is_greater;
    printf("Greater = %d\n", operation(5,3));

    op = divison;
    printf("Div = %0.2f\n", op(10,2));
    return 0;
}
