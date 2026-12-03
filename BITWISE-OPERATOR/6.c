#include <stdio.h>
int main()
{
    int n;
    n = 10;
    printf("%d\n", ~n);
    printf("%d\n", (~n) >> 1);
    return 0;
}