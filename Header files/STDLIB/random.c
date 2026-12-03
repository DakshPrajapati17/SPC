#include <stdio.h>
#include <stdlib.h>
int main()
{
    int a, b;
    a = rand()%(1);
    b = rand()%(1);
    printf("%d\n", a);
    printf("Random number picker from = %d\n", b);
    return 0;
}