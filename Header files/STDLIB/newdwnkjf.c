#include <stdio.h>
#include <stdlib.h>
int main()
{
    int b, a, n;
    scanf("%d", &n);
    for(a=0; a<=n; a++)
    {
        b=rand();
        printf("%d\n", b);
    }
    return 0;
}