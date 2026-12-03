#include <stdio.h>
int main()
{
    int arr[5];
    int i, a, count = 0, isPrime, n;
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < 5; i++)
    {
        if (arr[i] < 2)
        {
            continue;
        }
        n = 1;
        for (a = 2; a < arr[i]; a++)
        {
            if (arr[i] % a == 0)
            {
                n = 0;
                break;
            }
        }
        if (n)
        {
        count++;
        }
    }
    printf("The number of prime numbers = %d", count);
    return 0;
}   