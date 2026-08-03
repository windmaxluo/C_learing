#include <stdio.h>
int main (void)
{
 int a;
 printf("Enter a dollar amount: ");
 scanf("%d",&a);
 printf("$20 bills: %d\n",a/20);//取整算张数
 printf("$10 bills: %d\n",(a-a/20*20)/10);
 printf(" $5 bills: %d\n",(a-a/20*20-(a-a/20*20)/10*10)/5);
 printf(" $1 bills: %d\n",(a-a/20*20-(a-a/20*20)/10*10-(a-a/20*20-(a-a/20*20)/10*10)/5*5)/1);

 return 0;
}