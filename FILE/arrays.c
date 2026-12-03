#include <stdio.h>
int main()
{
    printf("Name :- Rishit Pandeer\nRoll Number :- 2610990896\n");
    int marks[5], i, j, total = 0, high, low;
    float avg;
    int a[2][2], b[2][2], c[2][2];
    printf("\nEnter marks of 5 students: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &marks[i]);
    high = low = marks[0];
    for (i = 0; i < 5; i++)
    {
        total = total + marks[i];
        if (marks[i] > high)
            high = marks[i];
        if (marks[i] < low)
            low = marks[i];
    }
    avg = (float)total / 5;
    printf("Total = %d\nAverage = %.2f\nHighest = %d\nLowest = %d\n", total, avg, high, low);
    printf("\nEnter elements of first 2x2 matrix: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    printf("Enter elements of second 2x2 matrix: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);
    printf("\nSum of the matrices:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
            printf("%-4d", c[i][j]);
        }
        printf("\n");
    }
    return 0;
}