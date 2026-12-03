//addition of 2d matrix

#include <stdio.h>
int main()
{
    int n1, n2;
    printf("Enter the order of matrix : ");
    scanf("%d %d", &n1, &n2);
    
    int arr[n1][n2];
    int crr[n1][n2];

    int i, j;
    
    printf("Enter the elements of matrix 1 : ");
    for(i=0; i<n1; i++)
    {
        for(j=0; j<n2; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Enter the leemnts of matrix 2 : ");
    for(i=0; i<n1; i++)
    {
        for(j=0; j<n2; j++)
        {
            scanf("%d", &crr[i][j]);
        }
    }

    for(i=0; i<n1; i++)
    {
        for(j=0; j<n2; j++)
        {
            arr[i][j]=arr[i][j]-crr[i][j];
        }
    }

    printf("subtraction of matrix : \n");
    for(i=0; i<n1; i++)
    {
        for(j=0; j<n2; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}