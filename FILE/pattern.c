#include <stdio.h>
int main()
{
    printf("Name :- Rishit Pandeer\nRoll Number :- 2610990896\n");
    int i, j, s;
    int rows = 6;
    printf("\n");
    printf("Pattern (a)\n");
    printf("\n");
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    printf("\nPattern (b)\n");
    printf("\n");
    for (i = 1; i <= rows; i++)
    {
        for (s = 1; s <= rows - i; s++)
        {
            printf("  ");
        }
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
