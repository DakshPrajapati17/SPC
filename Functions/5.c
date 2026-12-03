#include <stdio.h>
long long func(int x, int y);
long long func(int x, int y)
{
    long long z;
    z=x*y;
    return z;
}
int main()
{
    int a, b;
    long long result;
    scanf("%d %d", &a, &b);
    result=func(a, b);
    printf("%lld", result);
    return 0;
}