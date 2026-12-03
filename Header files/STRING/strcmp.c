#include <stdio.h>
#include <string.h>
int main()
{
    int c;
    char a[20] = "HELLO ";
    char b[20] = "RISHIT";
    c = strcmp(a, b);
    c==0 ? 1:2;
    if(c == 0)
    {
        printf("Strings are equal");
    }
    else
    {
        printf("Strings are different");
    }
}