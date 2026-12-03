//Write a program to display the upper triangluar matrix
#include <stdio.h>
int main()
{
    int i, j, k;
    int arr[3][3];
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    for(i=0; i<3; i++)
    {
        for(j=0; j<i; j++)
        {
            arr[i][j]=0;
        }
    }
    printf("upper triangle : \n");
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}