#include <stdio.h>

int globalVar = 100;

void counter()
{
    auto int a = 0;
    static int s = 0;
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int r;
    extern int globalVar;
    printf("Name: Daksh Prajapati\n");
    printf("Roll No: 2610990334\n");

    for (r = 1; r <= 3; r++)
    {
        printf("Call %d: ", r);
        counter();
    }

    printf("extern globalVar = %d\n", globalVar);

    return 0;
}