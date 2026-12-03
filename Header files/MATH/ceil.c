#include <stdio.h>
#include <math.h>
int main() 
{
    float a;
    printf("Enter the number : ");
    scanf("%f", &a);
    printf("Ceil of %.2f: %.2f\n", a, ceil(a));
    return 0;
}