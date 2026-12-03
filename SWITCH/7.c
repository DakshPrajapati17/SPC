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
        switch(b)
        {
            case 0:
            printf("Invalid not divisible by 0");
            break;
            default:
            result=a/b;
            printf("Division of two number = %d", result);
        }
        break;
        default:
        printf("Invalid! operator");
        break;
    }
    return 0;
}