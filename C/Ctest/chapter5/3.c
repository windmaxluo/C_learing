/* Calculates a broker's commission */
#include <stdio.h>
int main(void)
{
 float commission, commission2,value,quantity,price;
 printf("Enter the quantity of stocks : ");
 scanf("%f", &quantity);
 printf("Enter the price of each individual stocks : ");
 scanf("%f", &price);
 value = price * quantity; 
 if (value < 2000.00f)
 commission = 30.00f + .017f * value,commission2 = 33.00f * quantity + 0.03f;
 else if (value < 2500.00f)
 commission = 30.00f + .017f * value,commission2 = 33.00f * quantity + 0.02f;
 else if (value < 6250.00f)
 commission = 56.00f + .0066f * value,commission2 = 33.00f * quantity + 0.02f;
 else if (value < 20000.00f)
 commission = 76.00f + .0034f * value,commission2 = 33.00f * quantity + 0.02f;
 else if (value < 50000.00f)
 commission = 100.00f + .0022f * value,commission2 = 33.00f * quantity + 0.02f;
 else if (value < 500000.00f)
 commission = 155.00f + .0011f * value,commission2 = 33.00f * quantity + 0.02f;
 else
 commission = 255.00f + .0009f * value,commission2 = 33.00f * quantity + 0.02f;
 if (commission < 39.00f)
 commission = 39.00f;

 printf("Commission: $%.2f\n", commission);
 printf("Commission2: $%.2f\n", commission2);
 return 0;
}