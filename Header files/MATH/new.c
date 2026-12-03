#include <stdio.h>
#include <math.h>
int main()
{
    float n;
    double i;
    printf("Enter the number : ");
    scanf("%f", &n);
    
    printf("The ceil of %.2f = %.2f\n", n, ceil(n));

    printf("Floor of %.2f = %.2f\n", n, floor(n));

    i=sqrt(n);
    printf("Square root of %.2f = %.2f\n", n, i);

    return 0;
}