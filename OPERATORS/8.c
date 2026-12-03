#include <stdio.h>
int main()
{
    float salary, allowance, deduction, finalsal;
    scanf("%f", &salary);
    allowance=(salary*20)/100;
    deduction=(salary*10)/100;
    finalsal=salary+allowance-deduction;
    printf("Net salary : %.2f", finalsal);
    return 0;
}