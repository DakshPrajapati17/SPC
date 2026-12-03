//write a programme to check wether a number is prime or not
#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number : ");
    scanf("%d", &n);
    if(n <= 1)
    {
        printf("Not a prime number");
    }
    else if(n==2 || n==3 || n==5 || n==11 || n==7 || n==13 || n==17 || n==19 || n==23 || n==31 || n==37)
    {
        printf("Prime number");
    }
    else
    {
        printf("Not a prime number");
    }
    return 0;
}