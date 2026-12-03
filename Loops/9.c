#include <stdio.h>
int main()
{
    int n, i, num;
    printf("Enter the number : ");
    scanf("%d", &num);
    i=0;
    n=0;
    while(i<=num)
    {
        n=n+i;
        i=i+1;
    }
    printf("The sum of all digits = %d", n);
    return 0;
}