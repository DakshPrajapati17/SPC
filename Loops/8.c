#include <stdio.h>
int main()
{
    int i, n;
    i=1;
    n=0;
    while(i<=10)
    {
        n=n+i;
        i=i+1;
    }
    printf("%d\n", n);
    return 0;
}