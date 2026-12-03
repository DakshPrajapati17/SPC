#include <stdio.h>
int main()
{
    float far, cel;
    scanf("%f", &far);
    cel=(far-32)*5/9;
    printf("celcius: %.2f", cel);
    return 0;
}