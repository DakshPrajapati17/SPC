#include <stdio.h>
int main()
{
    int arr[10][20];
    int i, j;
    for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    printf("ARRAY : \n");
    for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}