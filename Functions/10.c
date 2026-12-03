//design a calculator using functions
#include <stdio.h>
void calc(int x, int y, char c)
{
    float result;
    switch (c)
    {
        case '+':
        printf("The addition of two numbers = %d", x+y);
        break;
        case '-':
        printf("The Difference of two numbers = %d", x-y);
        break;
        case '*':
        printf("The Multiplication of two numbers = %d", x*y);
        break;
        case '/':
        {
            if(y==0)
            {
                printf("Invalid input");
            }
            else
            {
                result=(float)x/(float)y;
                printf("The division of two numbers = %.2f", result);
            }
        }
        break;
        case '%':
        printf("The Modulous of two numbers = %d", x % y);
        break;
        default:
        printf("Invalid Input");
        break;
    }
}
int main()
{
    int n1, n2;
    char c;
    printf("Enter the first number : ");
    scanf("%d", &n1);
    printf("Enter the second number : ");
    scanf("%d", &n2);
    printf("Enter your operation \nChoose + For addition\nChoose - for subtraction\nChoose * for multiplication\n Choose %% for modulous\nEnter your operation : ");
    scanf(" %c", &c);
    calc(n1, n2, c);
    return 0;
}