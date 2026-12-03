#include <stdio.h>
void fact(int x)
{
    int i, n;
    n=1;
    for(i=1; i<=x; i++)
    {
        n=n*i;
    }
    printf("Factorial of number = %d", n);
}
int main()
{
    int n;
    printf("Enter the number : ");
    scanf("%d", &n);
    fact(n);
    return 0;
}