#include <stdio.h>
int main()
{
    float unit, rate, tax, fixed, result;
    printf("Enter the number of electricity consumed : ");
    scanf("%f",  &unit);
    rate=8;
    tax=5;
    fixed=100;
    result= (unit*rate) + fixed + (unit*rate*tax)/100;
    printf("The final bill = %.2f", result);
    return 0;
}