//Transpose of a matrix
#include <stdio.h>
int main()
{
    int m, n, i, j;
    int arr[3][3];
    int crr[3][3];
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            crr[j][i]=arr[i][j];
        }
    }

    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            printf("%d ", crr[i][j]);
        }
        printf("\n");
    }
}