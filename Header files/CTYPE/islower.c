#include <stdio.h>
#include <ctype.h>
int main() 
{
    char ch = 'a';
    if (islower(ch))
    {    
        printf("%c is lowercase\n", ch);
    }
    else
    {
        printf("%c is NOT lowercase\n", ch);
    }
    return 0;
}