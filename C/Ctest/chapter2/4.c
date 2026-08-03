#include <stdio.h>

int main ()
{
    int a;
    printf("Enter an amount: ");
    scanf("%d",&a);
    printf("With tax added: $%.2f\n",a*1.05);

    return 0;
} 