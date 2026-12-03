//Reverse the delivery route
#include <stdio.h>
int main()
{
    int n;
    
    printf("Enter the number of elements in array : ");
    scanf("%d", &n);

    int arr[n];
    int temp, i, j, k, a, b, c;

    printf("Enter the delibery codes : ");
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    j=n;
    for(i=0; i<(n/2); i++)
    {

        temp=arr[i];
        arr[i]=arr[j-1];
        arr[j-1]=temp;
        j--;

    }
    
    printf("reverse array : ");
    for(i=0; i<n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}