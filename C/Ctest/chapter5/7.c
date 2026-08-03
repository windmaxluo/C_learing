#include<stdio.h>

int main()
{
    int a,b,c,d,max,min;
    printf("#");
    scanf("%d %d %d %d",&a,&b,&c,&d);
    if(a>=b&&c>=d)
    {
      max = a >= c ? a : c;
      min = d <= b ? d : b;
    }
    else if (a>=b&&d>=c)
    {
      max = a >= d ? a : d;
      min = c <= b ? c : b;
    }
    else if (b>=a&&c>=d)
    {
      max = b >= c ? b : c;
      min = a <= d ? a : d;
    }
    else 
    {
      max = b >= d ? b : d;
      min = a <= c ? a : c;
    }
    
    printf("max=%d\nmin=%d\n",max,min);
    
    return 0;
}