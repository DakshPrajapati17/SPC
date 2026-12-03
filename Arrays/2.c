#include <stdio.h>
int main()
{
    int arr[10], crr[20], i;
    for(i=0; i<5; i++)
    {
        scanf("%d", &arr[i]);
    }
    for(i=0; i<5; i++)
    {
        crr[i]=arr[i];
    }
    printf("Arr = ");
    for(i=0; i<5;  i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\nCrr = ");
    for(i=0; i<5; i++)
    {
        printf("%d ", crr[i]);
    }
    return 0;
}