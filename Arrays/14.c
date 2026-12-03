#include <stdio.h>
int main()
{
    int arr[6]={67, 23, 11, 42, 1};
    int i, j, key, k, n;
    n=5;
    for(i=1;  i<n; i++)
    {
        key=arr[i];
        j=i-1;
        while(j>=0 && arr[j]> key)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
    printf("Sorted array : ");
    for(k=0; k<n; k++)
    {
        printf("%d ", arr[k]);
    }
    
    return 0;
}