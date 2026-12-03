#include <stdio.h>
int main() 
{
    int n, count;
    printf("Enter an 8-bit value: ");
    scanf("%d", &n);
    count = 0;
    count += (n & 1);
    count += ((n >> 1) & 1);
    count += ((n >> 2) & 1);
    count += ((n >> 3) & 1);
    count += ((n >> 4) & 1);
    count += ((n >> 5) & 1);
    count += ((n >> 6) & 1);
    count += ((n >> 7) & 1);
    printf("%d", count);
    return 0;
}