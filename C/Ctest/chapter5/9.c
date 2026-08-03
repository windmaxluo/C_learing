#include <stdio.h>

int main ()
{
    int a1,a2,b1,b2,c1,c2;
    char a,b,c,d;
    printf("#第一个日期");
    scanf("%d%c%d%c%d",&a1,&a,&b1,&b,&c1);
    printf("#第二个日期");
    scanf("%d%c%d%c%d",&a2,&c,&b2,&d,&c2);
    if (c1<c2)
    {
     printf("%d%c%d%c%.2d is earlier than %d%c%d%c%.2d",
             a1,a,b1,b,c1,a2,c,b2,d,c2);
    }
    else if (c1==c2)
    {
        if(a1<a2) printf("%d%c%d%c%.2d is earlier than %d%c%d%c%.2d",a1,a,b1,b,c1,a2,c,b2,d,c2);
        
        else if (a1==a2)
        {
            if (b1<b2) printf("%d%c%d%c%.2d is earlier than %d%c%d%c%.2d",a1,a,b1,b,c1,a2,c,b2,d,c2);
            else if (b1==b2) printf("完全相同");
            else printf("%d%c%d%c%.2d is earlier than %d%c%d%c%.2d",a2,a,b2,b,c2,a1,c,b1,d,c1);
        }

        else printf("%d%c%d%c%.2d is earlier than %d%c%d%c%.2d",a2,a,b2,b,c2,a1,c,b1,d,c1);
    }

    else 
     {
     printf("%d%c%d%c%.2d is earlier than %d%c%d%c%.2d",
             a2,a,b2,b,c2,a1,c,b1,d,c1);
    }
    
   


}