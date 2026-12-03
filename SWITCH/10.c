#include <stdio.h>
int main()
{
    int a, b, result, i;
    printf("Menu\n1 for addition\n2 for subtraction\n3 for multiplication\n4 for division\n5 for modulous\n6 for exiting code\n");
    scanf("%d %d %d", &a, &b, &i);
    switch(i)
    {
        case 1:
        result = a+b;
        printf("The sum of two numbers = %d", result);
        break;
        case 2:
        result = a-b;
        printf("The subtraction of two numbers = %d", result);
        break;
        case 3:
        result = a*b;
        printf("The multiplication of two numbers = %d", result);
        break;
        case 4:
        if(b == 0)
        {
            printf("Invalid! division by 0 is not possible");
        }
        else
        {
            result = a/b;
            printf("Division of two numbers = %d", result);
        }
        break;
        case 5:
        if(b == 0)
        {
            printf("Invalid! modulous by 0 is not possible");
        }
        else
        {
            result = a % b;
            printf("Remainder of two numbers = %d", result);
        }
        break; 
        case 6:
        printf("Programme exited sucessfully");
        break;
        default:
        printf("Invalid! operator");
        break;
    }
    return 0;
}