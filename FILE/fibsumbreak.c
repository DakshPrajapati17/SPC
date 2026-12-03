#include <stdio.h>
int main()
{
    int n, i, a = 0, b = 1, next, sum = 0;
    printf("Name:- Rishit Pandeer\n");
    printf("Roll Number:- 2610990896\n");
    printf("\n(a) First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    printf("\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        if (i % 2 != 0)
            continue;
        sum = sum + i;
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);

    printf("\n(c) break/continue/goto demo:\n");
    printf("Numbers 1 to 10 (skip 5, stop at 8): ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue;
        if (i == 8)
            break;
        printf("%d ", i);
    }
    printf("\n");
    i = 1;
repeat:
    if (i <= 5)
    {
        printf("goto count: %d\n", i);
        i++;
        goto repeat;
    }
    return 0;
}
