//print identity matrix
#include <stdio.h>
int main()
{
    int i, a1, a2;
    int arr[3][3];
    for(a1=0; a1<3; a1++)
    {
        for(a2=0; a2<3; a2++)
        {
            if(a1==a2)
            {
                arr[a1][a2]=1;
            }
            else
            {
                arr[a1][a2]=0;
            }
        }
    }
    printf("Identity matrix : \n");
    for(a1=0; a1<3; a1++)
    {
        for(a2=0; a2<3; a2++)
        {
            printf("%d ", arr[a1][a2]);
        }
        printf("\n");
    }
}
