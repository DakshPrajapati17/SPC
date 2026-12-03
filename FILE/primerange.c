#include <stdio.h>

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

void displayPrimes(int low, int high)
{
    int i;
    for (i = low; i <= high; i++)
    {
        if (isPrime(i))
            printf("%d ", i);
    }
    printf("\n");
}

int main()
{
    printf("Name:- Rishit Pandeer\n");
    printf("Roll Number:- 2610990896\n");
    int low, high;
    printf("Enter lower and upper limits: ");
    scanf("%d %d", &low, &high);
    printf("Prime numbers between %d and %d are:\n", low, high);
    displayPrimes(low, high);
    return 0;
}
