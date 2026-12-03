#include <stdio.h>
int main()
{
    float amount, final;
    scanf("%f", &amount);
    if(amount>=2000)
    {
        amount = amount - amount*0.1;
    }
        printf("Final bill: %.2f", amount);
}