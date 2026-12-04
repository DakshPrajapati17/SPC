#include <stdio.h>

int main()
{
    int N = 20;
    int i, sum = 0;
    printf("Name: Daksh Prajapati\n");
    printf("Roll No: 2610990334\n");

    for (i = 1; i <= N; i++)
    {
        if (i % 2 == 0)
            sum = sum + i;
    }

    printf("N = %d\n", N);
    printf("Sum of even numbers till %d = %d\n", N, sum);

    return 0;
}