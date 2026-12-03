//multiplication

#include <stdio.h>
int main()
{
    int n1, n2;

    printf("Enter the order of matrix : ");
    scanf("%d", &n1);

    n2=n1;

    int arr[n1][n2];
    int brr[n1][n2];
    int crr[n1][n2];

    int i, j, k;

    printf("Enter the elements of matrix 1 : ");
    
    for(i=0; i<n1; i++)
    {
        for(j=0; j<n2; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Enter the elements of matrix 2 : ");
    
    for(i=0; i<n1; i++)
    {
        for(j=0; j<n2; j++)
        {
            scanf("%d", &brr[i][j]);
        }
    }

    for(i=0; i<n1; i++)
    {
        for(j=0; j<n2; j++)
        {
            crr[i][j] = 0;
            for(k=0; k<n2; k++)
            {
                crr[i][j] = crr[i][j] + arr[i][k] * brr[k][j];
            }
        }
    }

    printf("multiplication of matrix : \n");
    
    for(i=0; i<n1; i++)
    {
        for(j=0; j<n2; j++)
        {
            printf("%d ", crr[i][j]);
        }
        printf("\n");
    }
    return 0;
}