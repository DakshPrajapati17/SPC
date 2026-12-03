#include <stdio.h>
int main()
{
    long i, a, sum;
    float avg;
    sum=0;
    for(i=1; i<=10; i++)
    {
        printf("Enter the number : ");
        scanf("%ld", &a);
        sum=sum+a;
    }
    avg = sum/10.00;
    printf("Sum : %ld\n", sum);
    printf("average : %.2f", avg);
    return 0;
}