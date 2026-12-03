#include <stdio.h>
int main()
{
    int a, b, result;
    char i;
    scanf("%d %d %c", &a, &b, &i);
    switch(i)
    {
        case '+':
        result = a+b;
        printf("The sum of two numbers = %d", result);
        break;
        case '-':
        result = a-b;
        printf("The subtraction of two numbers = %d", result);
        break;
        case '*':
        result = a*b;
        printf("The multiplication of two numbers = %d", result);
        break;
        case '/':
        if(b == 0)
        {
            printf("INVALID! division by 0 is not possible");
        }
        else
        {
            result = a/b;
            printf("Division of two numbers = %d", result);
        }
        break;
        case '%':
        result = a%b;
        printf("remainder of two numbers = %d", result);
        break;
        default:
        printf("Invalid! operator");
        break;
    }
    return 0;
}