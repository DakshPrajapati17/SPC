#include <stdio.h>
int main()
{
    int i;
    for(i=0; i<5; i++)
    {
        if(i==3)
        {
            goto skip;
            printf("123\n");
            printf("456");
            skip:
            printf("789\n");
        }
        printf("%d\n", i);
    }
//skip:

    printf("%d\n", i);
    return 0;
}