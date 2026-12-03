#include <stdio.h>
int main() 
{
    int amount;
    printf("Input the amount: ");
    scanf("%d", &amount);
    printf("There are:\n");
    printf("%d Note of 500\n", amount/500);
    amount = amount % 500;
    printf("%d Note of 200\n", amount / 200);
    amount = amount % 200;
    printf("%d Note of 100\n", amount / 100);
    amount = amount % 100;
    printf("%d Note of 50\n", amount / 50);
    amount = amount % 50;
    printf("%d Note of 20\n", amount / 20);
    amount = amount % 20;
    printf("%d Note of 10\n", amount / 10);
    amount = amount % 10;
    printf("%d Note of 5\n", amount / 5);
    amount = amount % 5;
    printf("%d Note of 2\n", amount / 2);
    amount = amount % 2;
    printf("%d Note of 1\n", amount / 1);
    return 0;
}