#include <stdio.h>

int main ()
{
    int a,b,c,d;
    char e,f;
    float g;
    printf("Enter item number:");
    scanf("%d",&a);
    printf("Enter unit price:");
    scanf("%f",&g);
    printf("Enter purchase date (mm/dd/yyyy):");
    scanf("%d%c%d%c%d",&b,&e,&c,&f,&d);
    printf("Item\tUnit\t\tPurchase\n\tprice\t\tDate\n%d\t$%7.2f\t%d%c%d%c%d\n",
    a,g,b,e,c,f,d);

    return 0;
}



