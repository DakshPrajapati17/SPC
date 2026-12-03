//Write a programme to check wether a number is divisible by 5 and 7
#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number : ");
    scanf("%d", &n);
    if(n%5==0)
    {
        if(n%7==0)
        {
            printf("%d is divisiblle by 7 and 5", n);
        }
        else
        {
            printf("%d is not divsible by 5 and 7", n);
        }
    }
    else
    {
        printf("%d is not divsible by 5 and 7", n);
    }
    return 0;
}