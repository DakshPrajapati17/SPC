#include <stdio.h>
int main()
{
    int num, i;
    printf("Enter the number : ");
    scanf("%d", &num);
    for(i=1; i<=num; i++)
    {
        printf("Number is %d and its cube = %d\n", i, i*i*i);
    }
    return 0;
}