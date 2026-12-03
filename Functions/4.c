#include <stdio.h>
float func(float x, float y, float z);
float func(float x, float y, float z)
{
    float avg;
    avg=(x+y+z)/3;
    return avg;
}

int main()
{
    float a, b, c;
    float result;
    scanf("%f %f %f", &a, &b, &c);
    result = func(a, b, c);
    printf("Average = %.2f", result);
    return 0;
}