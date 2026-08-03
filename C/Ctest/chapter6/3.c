#include <stdio.h>

int main ()
{
     int m,n,x,y;
     char a;
    printf("Enter a fraction:");
    scanf("%d%c%d",&m,&a,&n);
    x=m,y=n;

    
    //找最大公约数
    if (m < n)
    {
        int t;
        t=m,m=n,n=t;
    }
    int r;
    r=m%n;
    while (r!=0)
    {
    m=n,n=r,r=m%n;
    }
    //

    x=x/n,y=y/n;
    printf("In lowest terms:%d/%d\n",x,y);

    return 0;
}