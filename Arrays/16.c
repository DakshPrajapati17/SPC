//Energy conumtpion
#include <stdio.h>
int main()
{
    int arr[120];
    int i, j, k, n, sum, c, a, max;
    float avg;
    
    printf("Enter the Nummber of months : ");
    scanf("%d", &n);
    
    printf("Enter the Conusmption in wattage :  \n");
    
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    
    sum=0;

    for(i=0; i<n; i++)
    {
        sum=sum+arr[i];
    }

    avg=(float)sum/n;

    k=0;

    for(i=0; i<n; i++)
    {
        if(arr[i]>avg)
        {
            k++;
        }
    }

    max=0;
    for (i = 1; i < n; i++)
    {
        if (arr[i] > arr[max])
        {
            max=i;
        }
    }

    printf("Total consumption : %d\n", sum);
    printf("Average consumption : %.2f\n", avg);
    printf("Months above average : %d\n", k);
    printf("Maximum consumption month : %d", max+1);
    
    return 0;
}