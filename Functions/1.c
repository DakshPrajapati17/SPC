#include <stdio.h>
int sum(int x, int y);          //Function Declaraton

int sum(int x, int y)           //Function dfination
{
    int s=x+y;
    return (s);
}
int main()
{
    int result;
    result=sum(10, 20);             //Function call
    printf("Sum = %d", result);
    return 0;
}