#include <stdio.h>
#include <ctype.h>
int main() 
{
    char ch = 'A';
    if (isupper(ch))
    {    
        printf("%c is uppercase\n", ch);
    }
    else
    {
        printf("%c is NOT uppercase\n", ch);
    }
    return 0;
}