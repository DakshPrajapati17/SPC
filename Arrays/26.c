//check wether a matrix is identity matrix or not
#include <stdio.h>
int main()
{
    int a1, a2, i;
    int arr[3][3];
    i=0;
    for(a1=0; a1<3; a1++)
    {
        for(a2=0; a2<3; a2++)
        {
            scanf("%d", &arr[a1][a2]);
        }
    }
    for(a1=0; a1<3; a1++)
    {
        for(a2=0; a2<3; a2++)
        {
            if(a1==a2)
            {
                if(arr[a1][a2]=1)
                {
                    continue;
                }
                else
                {
                    i=1;
                    break;
                }
            }
            else if(a1!=a2)
            {
                if(arr[a1][a2]==0)
                {
                    continue;
                }
                else
                {
                    i=1;
                    break;
                }
            }

        }
    }
    if(i==0)
    {
        printf("It is an Identity matrix");
    }
    if(i==1)
    {
        printf("Not an identity matrix");
    }
}