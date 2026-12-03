#include <stdio.h>
int main()
{
    int n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, avg, sum;
    scanf("%d %d %d %d %d %d %d %d %d %d", &n1, &n2, &n3, &n4, &n5, &n6, &n7, &n8, &n9, &n10);
    sum=n1+n2+n3+n4+n5+n6+n7+n8+n9+n10;
    avg=sum/10;
    printf("Sum of 10 numbers = %d\n", sum);
    printf("Average of 10 numbers = %d", avg);
    return 0;
}