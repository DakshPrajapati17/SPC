#include <stdio.h>
int main()
{
    int num;
    num=10;
    int *ptr = &num;
    printf("%d\n", *ptr);
    printf("%d", ptr);
    return 0;
}