#include <stdio.h>

int main()
{
    int i, j, rows = 6;
    printf("Name: Daksh Prajapati\n");
    printf("Roll No: 2610990334\n");

    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= rows; j++)
        {
            printf("%-4d", i * j);
        }
        printf("\n");
    }

    return 0;
}