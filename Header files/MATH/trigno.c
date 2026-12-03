#include <stdio.h>
#include <math.h>
int main() 
{
    double angle;
    printf("Enter the angle : ");
    scanf("%lf", &angle);
    
    double s = sin(angle);
    double c = cos(angle); 

    printf("sin(%.2f) = %f\n", angle, s);
    printf("cos(%.2f) = %f\n", angle, c);
    return 0;
}