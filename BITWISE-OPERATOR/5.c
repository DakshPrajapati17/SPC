#include <stdio.h>
int main()
{
    int a, b;
    a=4;
    b=3;
    printf("%d\n", a & b);
    printf("%d\n", a | b);
    printf("%d\n", a ^ b);
    printf("%d\n", ~b);
    return 0;
}