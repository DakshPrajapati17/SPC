#include <stdio.h>
int main()
{
    float h;
    int permit;
    scanf("%f %d", &h, &permit);
    if(2.2>=h && permit == 1)
    {
        printf("ALLOWED");
    }
    else
    {
        printf("DENIED");
    }
    return 0;
}