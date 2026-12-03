
#include <stdio.h>

int add(int x, int y)
{
    return x + y;
}

int sub(int x, int y)
{
    return x - y;
}

int mult(int x, int y)
{
    return x * y;
}

int mod(int x, int y)
{
    return x % y;
}

float divide(int x, int y)
{
    return (float)x / y;
}

int main()
{
    int n1, n2, result;
    float ans;
    char c;

    printf("Enter the first number: ");
    scanf("%d", &n1);

    printf("Enter the second number: ");
    scanf("%d", &n2);

    printf("\nChoose your operation:\n");
    printf("+ for Addition\n");
    printf("- for Subtraction\n");
    printf("* for Multiplication\n");
    printf("/ for Division\n");
    printf("%% for Modulus\n");

    printf("\nEnter your operation: ");
    scanf(" %c", &c);

    switch(c)
    {
        case '+':
            result = add(n1, n2);
            printf("Addition = %d", result);
            break;

        case '-':
            result = sub(n1, n2);
            printf("Subtraction = %d", result);
            break;

        case '*':
            result = mult(n1, n2);
            printf("Multiplication = %d", result);
            break;

        case '/':
            if(n2 == 0)
                printf("Invalid Input");
            else
            {
                ans = divide(n1, n2);
                printf("Division = %.2f", ans);
            }
            break;

        case '%':
            if(n2 == 0)
                printf("Invalid Input");
            else
            {
                result = mod(n1, n2);
                printf("Modulus = %d", result);
            }
            break;

        default:
            printf("Invalid Operation");
            break;
    }

    return 0;
}
