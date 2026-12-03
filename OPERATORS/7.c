#include <stdio.h>
int main()
{
    int m1, m2, m3;
    float percent;
    scanf("%d %d %d", &m1, &m2, &m3);
    percent=(m1+m2+m3)/3.0;
    printf("Percentage: %.2f%%", percent);
    return 0;
}