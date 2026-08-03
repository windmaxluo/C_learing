#include <stdio.h>

int main ()
{
    float max=0,num=0;
    while (1)
    {
        printf (" Entre a number:");
        scanf("%f",&num);
        if (num <=0)
            break;
        max = num > max ? num : max;
    }
    printf("The largest number entered was %.2f\n",max);

    return 0;
    





}