#include <stdio.h>

int main ()
{
    float income,taxes;
    printf ("Enter income:");
    scanf("%f",&income);
    if(income <= 750) taxes = 0;
    else if (income <= 2250) taxes = 7.50 + (income - 750)*0.02;
    else if (income <= 3750) taxes = 37.50+ (income - 2250)*0.03;
    else if (income <= 5250) taxes = 82.50 + (income - 3750)*0.04;
    else if (income <= 7000) taxes = 142.50 + (income - 5250)*0.05;
    else taxes = 230.00+ (income - 7000)*0.06;
    printf("taxes:%.2f\n",taxes);

    return 0;

}