#include <stdio.h>
int main()
{
    double num1, num2, quo;
    scanf("%lf %lf", &num1, &num2);
    if(num2!=0)
    {
        quo = num1/num2;
        printf("Quotient = %.2f", quo);
    }
    return 0;
}