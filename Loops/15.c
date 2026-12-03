#include <stdio.h>
int main()
{
    int i, n, a;
    n=0;
    a=-1;
    printf("The odd numbers are : ");
    for(i=1; i<=10; i=i+1)
    {
        a=a+2;
        printf("%d ", a);
        n=n+a;
    }
    printf("\n The sum of all odd numbers = %d", n);
    return 0;
}