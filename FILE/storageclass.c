#include <stdio.h>
int g = 100;
void counter()
{
    int a = 0;
    static int s = 0;
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}
int main()
{
    register int r;
    extern int ext;
    int i;
    printf("Name :- Rishit Pandeer\n");
    printf("Roll Number :- 2610990896\n");
    printf("\nGlobal variable g = %d\n", g);
    printf("Extern variable ext = %d\n", ext);
    printf("\nCalling counter() three times:\n");
    for (i = 0; i < 3; i++)
        counter();
    printf("\nRegister variable loop sum (1 to 5): ");
    int sum = 0;
    for (r = 1; r <= 5; r++)
        sum = sum + r;
    printf("%d\n", sum);
    return 0;
}
int ext = 50;