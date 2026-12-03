#include <stdio.h>
int main()
{
    int i, n, a, b;
    b=0;
    printf("Enter the number of rows : ");
    scanf("%d", &n);
    for(i=1; i<=n; i++)
    {
        for(a=1; a<=i; a++)
        {
            printf("*");
            b++;
        }
        printf("\n");
    }
    return 0;
}