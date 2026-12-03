#include <stdio.h>
int main()
{
    float percent;
    int income;
    scanf("%f %d", &percent, &income);
    if(percent>=85 && income <= 300000)
    {
        printf("ELIGIBLE");
    }
    else
    {
        printf("NOT ELIGIBLE");
    }
    return 0;
}