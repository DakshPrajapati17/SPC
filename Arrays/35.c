//find determinant of a matrix 3*3
#include <stdio.h>
int main()
{
    int arr[3][3];
    int det;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++) 
        {
            scanf("%d", &arr[i][j]);
        }
    }
    det = arr[0][0]*(arr[1][1]*arr[2][2]-arr[1][2]*arr[2][1])  -  arr[0][1]*(arr[1][0]*arr[2][2]-arr[1][2]*arr[2][0])  +  arr[0][2]*(arr[1][0]*arr[2][1]-arr[1][1]*arr[2][0]);

    printf(" determinant = %d", det);
    return 0;
}