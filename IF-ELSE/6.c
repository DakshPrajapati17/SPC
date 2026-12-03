//write a programme to smalles of 5 numbers
#include <stdio.h>
int main()
{
    int a, b, c, d, e;
    printf("Enter the numbers : ");
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);
    if(a<b && a<c && a<d && a<e)
    {
        printf("%d is the smalles number", a);
    }
    else if(b<a && b<c && b<d && b<e)
    {
        printf("%d is the smallest number", b);
    }
    else if(c<a && c<b && c<d && c<e)
    {
        printf("%d is the smalllest number ", c);
    }
    else if(d<a && d<b && d<c && d<e)
    {
        printf("%d is the smallest number", d);
    }
    else
    {
        printf("%d is the smallest number",  e);
    }
    return 0;
}