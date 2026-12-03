#include <stdio.h>
int main()
{
    float r, h, capacity;
    const float pi = 3.14159;
    scanf("%f %f", &r, &h);
    capacity=(pi*r*r*h)/1000;
    printf("Capacity : %.2f", capacity);
    return 0;
}