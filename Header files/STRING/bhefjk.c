#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number : ");
    scanf("%d", &n);
    n%2==0 ? printf("EVEN") : printf("ODD");
    return 0;
}