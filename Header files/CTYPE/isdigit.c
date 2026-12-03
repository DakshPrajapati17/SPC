#include <stdio.h>
#include <ctype.h>
int main() 
{
    char ch = '7';
    if (isdigit(ch))
    {
            printf("%c is a digit\n", ch);
    }
    else
    {
         printf("%c is NOT a digit\n", ch);
    }
    return 0;
}