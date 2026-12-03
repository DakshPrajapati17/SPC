#include <stdio.h>
#include <math.h>
int main() 
{
    int n;
    scanf("%d", &n);
    double a = sqrt(n);
    printf("Square root of %d: %.2f\n", n, a);
    return 0;
}