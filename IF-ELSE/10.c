//write a programme to check wether a number is poitive and even 
#include <Stdio.h>
int main()
{
    int n;
    printf("Enter the number : ");
    scanf("%d", &n);
    if(n>=0)
    {
        if(n%2==0)
        {
            printf("Positive and even", n);
        }
        else
        {
            printf("%d is not positive and even", n);
        }
    }
    else
    {
        printf("%d is not positive and even", n);
    }
    return 0;
}