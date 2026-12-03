#include <stdio.h>
int main()
{
    int a, b, i, c, d;
    printf("Enter number of lines you want to print  : ");
    scanf("%d", &a);
    for(i=1; i<=a; i++)
    {
        for(b=1; b<=a-i; b++)
        {
            printf(" ");
        }
        for(c=1; c<=i; c++)
        {
            printf("*");
        }
    printf("\n");
    }
}