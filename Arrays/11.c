//Student mark analyzer
#include <stdio.h>
int main()
{
    int n, i, avg, tt, sum, a, c;
    sum=0;
    printf("Enter the number fo students : ");
    scanf("%d", &n);
    int arr[n];
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for(i=0; i<n; i++)
    {
        sum=sum+arr[i];
    }

    avg=sum/n;
    
    for (c = 0; c <n-1; c++)
    {
        for (i = 0; i < n - 1 - c; i++)
        {
            if (arr[i] > arr[i + 1])
            {
                a = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = a;
            }
        }
    }
    printf("Total marks = %d\n", sum);
    printf("Average marks = %d\n", avg);
    printf("lowest marks = %d\n", arr[0]);
    printf("Highest marks = %d\n", arr[n-1]);
    return 0;
}