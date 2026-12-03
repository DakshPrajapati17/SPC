#include <stdio.h>
int main()
{
    float a, b, result;
    char i;
    printf("Enter the first number : ");
    scanf("%f", &a);
    printf("Enter the second number : ");
    scanf("%f", &b);
    printf("Enter the operator\n");
    printf("\n Enter '+' for addition");
    printf("\nEnter '-' for subtraction");
    printf("\nEnter '*' for multiplication");
    printf("\nEnter '/' for division");
    printf("\nEnter your operator : ");
    scanf(" %c", &i);
    switch(i)
    {
        case '+':
        result = a+b;
        printf("The sum of two numbers = %.2f", result);
        break;
        case '-':
        result = a-b;
        printf("The subtraction of two numbers = %.2f", result);
        break;
        case '*':
        result = a*b;
        printf("The multiplication of two numbers = %.2f", result);
        break;
        case '/':
        if(b == 0)
        {
            printf("INVALID! division by 0 is not possible");
        }
        else
        {
            result = a/b;
            printf("Division of two numbers = %.2f", result);
        }
        break;
        default:
        printf("Invalid! operator");
        break;
    }
    return 0;
}