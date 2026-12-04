#include <stdio.h>

int main()
{
    int i;
    printf("Name: Daksh Prajapati\n");
    printf("Roll No: 2610990334\n");

    printf("Using break (stop at 6):\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 6)
            break;
        printf("%d ", i);
    }
    printf("\n");

    printf("Using continue (skip multiples of 3):\n");
    for (i = 1; i <= 10; i++)
    {
        if (i % 3 == 0)
            continue;
        printf("%d ", i);
    }
    printf("\n");

    printf("Using goto (print 1 to 5):\n");
    i = 1;
repeat:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto repeat;
    }
    printf("\n");

    return 0;
}