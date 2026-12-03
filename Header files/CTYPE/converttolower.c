#include <stdio.h>
#include <ctype.h>
int main() 
{
    char a = 'A';
    char b = tolower(a);
    printf("Lowercase: %c\n", b);
    return 0;
}