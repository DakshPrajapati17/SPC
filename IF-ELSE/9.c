//Write a programme to check eligibility for admision
#include <stdio.h>
int main()
{
    float math, phy;
    printf("Enter the marks of maths : ");
    scanf("%f", &math);
    printf("Enter the marks of physics : ");
    scanf("%f", &phy);
    if(math>50)
    {
        if(phy>50)
        {
            printf("Eligible for admission");
        }
        else
        {
            printf("Not eligible for admission");
        }
    }
    else
    {
        printf("Not eligible for admission");
    }
    return 0;
}