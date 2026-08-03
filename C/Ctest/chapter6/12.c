#include <stdio.h>

int main()
{
    int n = 999, m = 1, x = 1;
    long double e = 1, E;
    printf("E = ");
    scanf("%Lf", &E);

    if (n != 0)
    {
        for (; m <= n; m++)
        {

            x = x * m; // 阶乘    分母部分
            e = e + 1.0 / x;
            if ((1.0 / x) < E) // 当前项？不理解题目意思
                break;
        }
        printf("e=%.10Lf\n", e);
    }

    return 0;
}