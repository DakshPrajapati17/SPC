#include <stdio.h>

unsigned long long factorial(int n)
{
    unsigned long long f = 1;
    int i;
    for (i = 2; i <= n; i++)
        f = f * i;
    return f;
}

int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void swap(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{
    int n, p, a, b;
    printf("Name: Daksh Prajapati\n");
    printf("Roll No: 2610990334\n");

    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %llu\n", n, factorial(n));

    printf("Enter a number to check prime: ");
    scanf("%d", &p);
    if (isPrime(p))
        printf("%d is a prime number\n", p);
    else
        printf("%d is not a prime number\n", p);

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap: a = %d, b = %d\n", a, b);

    return 0;
}