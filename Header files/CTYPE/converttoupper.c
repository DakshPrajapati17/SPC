#include <stdio.h>
#include <ctype.h>
int main() 
{
    char a = 'a';
    char b = toupper(a);
    printf("Uppercase: %c\n", b);
    return 0;
}