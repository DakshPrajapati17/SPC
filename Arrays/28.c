//Second largest element of an array
#include <stdio.h>
int main()
{
    int i, j, k, size;
    int arr[5];
    for(i=0; i<5; i++)
    {
        scanf("%d", &arr[i]);
    }
    size=5;
    for(i=0; i<size-1; i++)
    {
        for(j=0; j<size-i-1; j++)
        {
            if(arr[j]>arr[j+1])
            {
                k=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=k;
            }
        }
    }
    printf("Sorted array :\n");
    for(i=0; i<5; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\nSecond largest element in array = %d", arr[3]);
    return 0;
}