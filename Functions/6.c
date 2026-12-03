#include <stdio.h>

int add(int a,  int b)
{
    printf("%d\n", a+b);
    return a+b;
}
int main()
{
    int result  = 0;
    result = add(10, 2);
    printf("%d\n", result);

    return 0;
}