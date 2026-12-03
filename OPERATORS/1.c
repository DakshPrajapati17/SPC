#include <stdio.h>
int main()
{
    float weight1, weight2, number1, number2, average;
    printf("SUCESS\n");
    scanf("%f %f\n", &weight1, &number2);
    printf("SUCESS");
    scanf("%f %f", &number1, number2);
    average = weight1/number1 + weight2/number2;
    printf("%f", average);
    return 0;
}