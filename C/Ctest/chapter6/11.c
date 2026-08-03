#include <stdio.h>

int main()
{
    int n, m = 1, x = 1;
    float e = 1;
    printf("n=");
    scanf("%d", &n);
    
    if (n != 0)
    {
        for (; m <= n; m++)
        {
            /*
            1
            1*2
            1*2*3
            */
            x = x * m; // 阶乘    分母部分
            e = e + 1.0 / x;
        }
        printf("e=%f\n", e);
    }
    else
        printf("e=1\n");
    return 0;
}