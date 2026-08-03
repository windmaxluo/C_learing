#include <stdio.h>

int main ()
{
    int a,b,c;
    char e,f;
    printf("Enter a date (mm/dd/yyyy):");
    scanf("%d%c%d%c%d",&a,&e,&b,&f,&c);
    printf("You entered the date %d%02d%02d\n",c,a,b);

    return 0;



}