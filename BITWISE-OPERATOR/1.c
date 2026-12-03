#include <stdio.h>
int main() 
{
    int x;
    printf("Enter the number : ");
    scanf("%d", &x);
    x=x&(x-1);
    printf("Output : %d", x);
    return 0;
}