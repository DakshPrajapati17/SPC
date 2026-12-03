#include <stdio.h>
int main()
{
    int n, x, i;
    printf("Enter the number : ");
    scanf("%d", &x);
    n=1;
    /*for(i=1; i<=x; i++)
    {
        n=n*i;
    }
    */
    for(i=x; i>=1; i--)
    {
        n=n*i;
    }
    printf("Factorial of number = %d", n);
    return 0;
}