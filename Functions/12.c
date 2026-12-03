#include <stdio.h>
void grade(int x1, int x2, int x3, int x4, int x5)
{
    int per;
    per=(x1+x2+x3+x4+x5)/5;
    if(per>90)
    {
        printf("Grade is A");
    }
    else if(per>80)
    {
        printf("Grade is B");
    }
    else if(per>60)
    {
        printf("Grade is C");
    }
    else if(per>40)
    {
        printf("grade is D");
    }
    else if(per<=40)
    {
        printf("Grade is FAIL");
    }
}
int main()
{
    int n1, n2, n3, n4, n5;
    printf("Enter the Marks of student : ");
    scanf("%d %d %d %d %d", &n1, &n2, &n3, &n4, &n5);
    grade(n1, n2, n3, n4, n5);
}