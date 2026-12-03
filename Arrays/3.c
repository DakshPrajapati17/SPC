//concatination of an array
#include <stdio.h>
int main()
{
    int arr1[100], arr2[10];
    int n1, n2, i;

    printf("Enter number of elements in array 1: ");
    scanf("%d", &n1);
    printf("Enter %d elements of array 1:\n", n1);
    for (i = 0; i < n1; i++)
    {
        scanf("%d", &arr1[i]);
    }

    printf("Enter number of elements in array 2: ");
    scanf("%d", &n2);
    printf("Enter %d elements of array 2:\n", n2);
    for (i = 0; i < n2; i++)
    {
        scanf("%d", &arr2[i]);
    }
    for (i = 0; i < n2; i++)
    {
        arr1[n1 + i] = arr2[i];
    }
    n1 = n1 + n2;
    printf("Concatenated array: ");
    for (i = 0; i < n1; i++)
    {
        printf("%d ", arr1[i]);
    }
    printf("\n");

    return 0;
}