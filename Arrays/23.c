//user enter 3*3 matrix print diagnol elements 1 5 9
//elements of matrix 1-9
#include <stdio.h>
int main()
{
    int i, k, a1, a2;
    int arr[3][3];
    for(a1=0; a1<3; a1++)
    {
        for(a2=0; a2<3; a2++)
        {
            scanf("%d", &arr[a1][a2]);
        }
    }
    printf("diagnol elemts of the array are as follow : \n");
    for(i=0; i<3; i++)
    {
        for(k=0; k<3; k++)
        {
            if(i==k)
            {
                printf("%d ", arr[i][i]);
            }
        }
    }
    return 0;
}