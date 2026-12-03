#include <stdio.h>
#include <ctype.h>
int main()
{
    char ch = 'A';
    if (isalpha(ch))
    {    
        printf("%c is an alphabet letter\n", ch);
    }
    else
    {    
        printf("%c is NOT an alphabet letter\n", ch);
    }
    return 0;
}