#include <stdio.h>

int main ()
{
    int n,m=1;
    printf ("Enter n :");
    scanf("%d",&n);
    for (;2*m*2*m<=n;m++)//2m为偶数，2m*2m为偶数的平方
    {
        printf("%d\n",2*m*2*m);
    }

    return 0;
}