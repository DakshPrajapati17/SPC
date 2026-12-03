#include <stdio.h>
// No Argument No return value
void greet(void)
{
    printf("hello\n");
}
//Arguments, No return value
void displaysum(int a, int b)
{
    printf("Sum = %d\n", a+b);
}
//No arguments with return value
int getnumber(void)
{
    return 10;
}
//Arguments with return value
int multiply(int a, int b)
{
    return a*b;
}
int main()
{
    int result;
    greet();
    displaysum(10, 20);
    getnumber();
    result = multiply(10, 20);
    printf("%d\n", result);
    return 0;
}