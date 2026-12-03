//bubble sort
#include <stdio.h>
int main()
{
    int arr[5] = {17, 8, 9, 10, 1};
    int i, b, c, a, size;
    size=5;
    for (c = 0; c <size-1; c++)
    {
        for (i = 0; i < size - 1 - c; i++)
        {
            if (arr[i] < arr[i + 1])
            {
                a = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = a;
            }
        }
        printf("\narray after sorting  %d time : ", c + 1);
        for (b = 0; b < 5; b++)
        {
            printf("%d ", arr[b]);
        }
    }

    printf("\nSorted array = ");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}