    #include <stdio.h>
    int main()
    {
        int i, n, num;
        printf("Enter the number : ");
        scanf("%d", &num);
        n=0;
        for(i=1; i<=num; i++)
        {
            n=n+i;
        }
        printf("The sum of natural numbers upto %d terms : %d", num, n);
    }