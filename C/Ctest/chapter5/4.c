#include <stdio.h>

int main ()
{
    float rate;
    printf("Enter rate:" );
    scanf("%f",&rate);
    if(rate < 1) printf("Calm");
    else if(rate < 3) printf("Light air");
    else if(rate < 27) printf("Brezze");
    else if(rate < 47) printf("Gale");
    else if(rate < 63) printf("Storm");
    else printf ("Hurricane");

    return 0;

}