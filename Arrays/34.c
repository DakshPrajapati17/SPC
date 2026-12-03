//find determinant of a matrix
#include <stdio.h>
int main()
{
    int arr[2][2];
    int det;
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++) 
        {
            scanf("%d", &arr[i][j]);
        }
    }
    det = arr[0][0]*arr[1][1] - arr[0][1]*arr[1][0];
    printf("%d", det);
    return 0;
}