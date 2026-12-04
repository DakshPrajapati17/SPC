#include <stdio.h>

int main()
{
    int a[10][10], t[10][10];
    int r, c, i, j;
    printf("Name: Daksh Prajapati\n");
    printf("Roll No: 2610990334\n");

    printf("Enter rows and columns of the matrix: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of the matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            t[j][i] = a[i][j];

    printf("Transpose of the matrix:\n");
    for (i = 0; i < c; i++)
    {
        for (j = 0; j < r; j++)
            printf("%-4d", t[i][j]);
        printf("\n");
    }

    return 0;
}