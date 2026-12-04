#include <stdio.h>

int main()
{
    int marks[50], n, i, j;
    int total = 0, highest, lowest;
    int a[3][3], b[3][3], c[3][3];
    printf("Name: Daksh Prajapati\n");
    printf("Roll No: 2610990334\n");

    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks of %d students: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &marks[i]);

    highest = lowest = marks[0];
    for (i = 0; i < n; i++)
    {
        total = total + marks[i];
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", (float)total / n);
    printf("Highest = %d\n", highest);
    printf("Lowest = %d\n", lowest);

    printf("Enter elements of first 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of second 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &b[i][j]);

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            c[i][j] = a[i][j] + b[i][j];

    printf("Sum of the matrices:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%-4d", c[i][j]);
        printf("\n");
    }

    return 0;
}