#include <stdio.h>
struct distance
{
    int feet;
    float inch;
};
int main()
{
    
    struct distance d1, d2, sum;
    printf("Name :- Rishit Pandeer\n");
    printf("Roll Number :- 2610990896\n");
    printf("\nEnter feet and inches of first distance: ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter feet and inches of second distance: ");
    scanf("%d %f", &d2.feet, &d2.inch);
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;
    if (sum.inch >= 12)
    {
        sum.inch = sum.inch - 12;
        sum.feet++;
    }
    printf("\nSum of distances = %d feet %.1f inches\n", sum.feet, sum.inch);
    return 0;
}