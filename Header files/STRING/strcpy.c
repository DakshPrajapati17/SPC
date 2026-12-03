#include <stdio.h>
#include <string.h>
int main()
{
    char a[] = "HELLO", b[1000];
    strcpy(b, a);
    printf("%s", b);
    return 0;
}