#include <stdio.h>
int main()
{
    float w1, w2, n1, n2, a;
    printf("SUCESS\n");
    scanf("%f %f", &w1, &n1);
    printf("SUCESS\n");
    scanf("%f %f", &w2, &n2);
    a = (w1*n1 + w2*n2)/(n1+n2) ;
    printf("%f", a);
    return 0;
}