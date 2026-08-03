// Fib

#include <stdio.h>

int fib(int n)
{
    int c[75]={0};
    c[0]=1;
    c[1]=1;
    c[2]=2;

    //特殊情况
    if (n == 1)
        printf("%d",c[0]);
    if (n == 2)
        printf("%d,%d",c[0],c[1]);

        //一般
    if (n > 3)
    {
        printf("1,1");
        for (int i = 2; i < n; i++)
        {
            c[i]=c[i-1]+c[i-2];
            printf(",%d", c[i]);
        }
    }
}

int main(int argc, char const *argv[])
{
    int n=10;
    fib(n);
    return 0;
}
