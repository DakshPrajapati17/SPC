//Binary search inside the array
#include <stdio.h>
int main()
{
    int arr[9] = {10, 20, 30, 40, 50, 60, 70, 80, 90};
    int low, high, mid, a = 0, n;
    printf("Enter the number to search : ");
    scanf("%d", &n);
    for (low = 0, high = 8; low <= high; )
    {
        mid = (low + high) / 2;
        if(arr[mid] == n)
        {
            printf("Element found at index %d", mid);
            a = 1;
            break;
        }
        else if(arr[mid] < n)
        {
            low = mid+1;
        }
        else
        {
            high = mid-1;
        }
    }
    if (!a)
    {
        printf("Element not found");
    }
    return 0;
}