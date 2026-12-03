//find rowise and collumn wise sum of a matrix
#include <stdio.h>
int main()
{
    int i, j, sum;
    int arr[3][3];
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    printf("Sum of rows\n");
    for(i=0; i<3; i++)
    {
        sum=0;
        for(j=0; j<3; j++)
        {
            sum=sum+arr[i][j];
        }
        printf("%d\n", sum);
    }
    printf("Sum of colums\n");
    for(j=0; j<3; j++)
    {
        sum=0;
        for(i=0; i<3; i++)
        {
            sum=sum+arr[i][j];
        }
        printf("%d ", sum);
    }

    return 0;
}