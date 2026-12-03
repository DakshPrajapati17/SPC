//selection sort
#include <stdio.h>
int main() 
{
    int arr[5] = {64, 25, 12, 22, 11};
    int n, size, j, temporary, small, i;
    size=5;

    printf("Enter the array : \n");
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    
    for ( i = 0; i < size - 1; i++) 
    {
        small = i;
        for (j=i + 1; j < size; j++) 
        {
            if (arr[j] < arr[small])
            {
                small = j;
            }
        }

        temporary = arr[i];
        arr[i] = arr[small];
        arr[small] = temporary;
    }

    for (i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}