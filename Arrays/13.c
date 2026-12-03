//Insertion sort
#include <stdio.h>
int main() 
{
    int arr[6];
    int n = 5;
    int i, j, key, k;
    printf("Enter the array : \n");
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    
    for (i = 1; i < n; i++) 
    {
        key = arr[i];
        j = i - 1;

        while (j >= 0 && arr[j] > key) 
        {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }

    printf("Sorted array:   ");
    for (k = 0; k < n; k++)
    {
        printf("%d ", arr[k]);
    }
    printf("\n");

    return 0;
}