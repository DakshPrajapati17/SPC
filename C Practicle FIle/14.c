#include <stdio.h>

int main()
{
    int n, i, a = 0, b = 1, c;
    printf("Name: Daksh Prajapati\n");
    printf("Roll No: 2610990334\n");

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");

    return 0;
}