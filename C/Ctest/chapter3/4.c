#include <stdio.h>

int main ()
{
 int a,b,c;
 char d,e,f;
 printf("Enter phone number [(xxx) xxx-xxxx]:");
 scanf("%c%d%c%d%c%d",&d,&a,&e,&b,&f,&c);
 printf("You entered %d.%d.%d\n",a,b,c);

 return 0;

}