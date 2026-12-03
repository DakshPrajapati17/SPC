#include <stdio.h>
int main()
{
    float u, r, t, fc, e;
    printf("Enter the number of electricity consumed : ");
    scanf("%f",  &u);
    r=8;
    t=5;
    fc=100;
    e = (u*r) + fc + (u*r*t)/100;
    printf("Total bill = %.2f", e);
    return 0;
}