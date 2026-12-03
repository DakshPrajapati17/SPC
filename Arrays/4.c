//Linear search of array
#include <stdio.h>
int main()
{
    int arr[10]={1, 2, 3, 4, 5}, n, i;
    n=1;
    for(i=0; i<5; i++)
    {
        if(arr[i] == 2)
        {
            n=0;
            printf("Element found at index %d", i);
            break;
        }
    }
    if(n==1)
    {
        printf("Element Not found in array");
    }
    return 0;
}