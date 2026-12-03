#include <stdio.h>
int main()
{
    int n, i, sum, a;
    sum = 0;
    a=0;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    for(i=1; i<=n; i++)
    {    
        printf("%d\n", a);
        a=a*10+9;
        printf("%d\n", a);
        sum = sum + a;
    }
    printf("Sum of the series = %d", sum);
    return 0;
}