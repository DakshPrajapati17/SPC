#include <stdio.h>
int main()
{
    float marks;
    printf("Enter your marks : ");
    scanf("%f", &marks);
    if(marks>=80 && 100>=marks)
    {
        printf("Grade is A");
    }
    else if(marks>=70)
    {
        printf("Grade is B");
    }
    else if(marks>=60)
    {
        printf("Grade is C");
    }
    else if(marks>=50)
    {
        printf("Grade is D");
    }
    else
    {
        printf("Grade is F");
    }
    return 0;
}