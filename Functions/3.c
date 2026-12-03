#include <stdio.h>
int calculate(int x);
int calculate(int x)
{
    int result;
    result = 10*x;
    return result;
}
int main()
{
    int n=5, a;
    a=calculate(n);
    printf("%d\noll", a);
    printf("Hello\n");
    return 0;
}