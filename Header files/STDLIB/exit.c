#include <stdio.h>
#include <stdlib.h>
int main() 
{
    int a, b;
    printf("Enter first number: ");
    if (scanf("%d", &a) != 1) 
    {
        printf("Error: Invalid input!\n");
        exit(0);
    }
    printf("Enter second number: ");
    if (scanf("%d", &b) != 1) 
    {
        printf("Error: Invalid input!\n");
        exit(1);
    }
    printf("Sum: %d\n", a + b);
    return 0;
}