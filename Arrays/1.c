//creating an printing an array
//inserting an integer ar a position  in the array
//deletion of a slot from the array

#include <stdio.h>
int main()
{
    int arr[10], i, n;
    //creaating and printing an array
    for(i=0; i<5; i++)
    {
        scanf("%d", &arr[i]);
        
    }
    for(i=0; i<5; i++)
    {
        printf("%d ", arr[i]);
    }
    //inserting an integer at a possition in an array
    for(i=5; i >1; i--)
    {
        arr[i] = arr[i-1];
    }
    printf("\n2nd: ");
    scanf("%d", &arr[1]);
    printf("\n");
    for(i=0; i<5; i++)
    {
        printf("%d ", arr[i]);
    }
    n=6;
    printf("\n");
    //deletion
    for(i=1; i<n-1; i++)
    {
        arr[i]=arr[i+1];
    }
    n--;
    for(i=0; i<5; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}