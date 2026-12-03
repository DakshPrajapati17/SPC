//sum of diagnol elemts
#include <stdio.h>
int main()
{
    int i, sum, a1, a2;
    int arr[3][3];
    for(a1=0; a1<3; a1++)
    {
        for(a2=0; a2<3; a2++)
        {
            scanf("%d", &arr[a1][a2]);
        }
    }
    sum=0;
    printf("Diagnol elemets of array are as follow : ");
    for(i=0; i<3; i++)
    {
        printf("%d ", arr[i][i]);
        sum=sum+arr[i][i];
    }
    printf("\nSUm of the diagnol elemts = %d", sum);
    return 0;
}