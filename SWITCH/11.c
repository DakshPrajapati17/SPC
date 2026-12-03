#include <Stdio.h>
int main()
{
    int day;
    float drate, fine;
    scanf("%d %f", &day, &drate);
    const float mfine=500.00;
    fine=day*drate;
    if(mfine<fine)
    {
        fine=mfine;

    }
    printf("Total fine: %.2f\n", fine);
   return 0;
}