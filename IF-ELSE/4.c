//write a programme to check wether a person is greater than 18 and weight is less than 8-0or not
#include <stdio.h>
int main()
{
    int age;
    float weight;
    printf("ENter your age : ");
    scanf("%d", &age);
    printf("Enter your weight : ");
    scanf("%f", &weight);
    if (age>18)
    {
        if(80>weight)
        {
            printf("Person is Eligible to donate");
        }
        else
        {
            printf("Person is not eligible to donate");
        }
    }
    else
    {
        printf("Person is not eligiblee to donate");
    }
    return 0;
}