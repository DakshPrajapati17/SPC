//write a programme to check wether a number is multiple of 3 or not
#include <stdio.h>
int main()
{
    int number;
    printf("Enter the number : ");
    scanf("%d", &number);
    if(number % 3 == 0)
    {
        printf("Multiple of 3");
    }
    else
    {
        printf("Not a multiple of three");
    }
    return 0;
}