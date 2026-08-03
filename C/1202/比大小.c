#include <stdio.h>

int main ()
{
    int x,y,z;
    printf("亲输入三个整数：");
    scanf("%d %d %d", &x,&y,&z);
    int max,mid,min;
    if (x > y)
    {
        if(x < z)
        max = z,mid = x,min = y;
        else
        max = x,mid = y > z ? y : z,min = y > z ? z : y;
        
    }
    else
    {
        if(y < z)
        max = z,mid = y,min = x;
        else
        max = y,mid = x > z ? x : z,min = x > z ? z : x;  
    }
    printf("max= %d\tmid= %d\tmin= %d\t",max,mid,min);

    return 0;

}