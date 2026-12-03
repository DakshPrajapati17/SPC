#include <stdio.h>
void calculate(int x);
void calculate(int x)
{
    printf("%d\n", x*2);
}
int main()
{
    int n=5;
    calculate(n);
    printf("Hello\n");
    return 0;
}