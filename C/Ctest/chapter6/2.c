#include <stdio.h>

int main()
{
    int m, n;
    printf("Enter two integers:");
    scanf("%d %d", &m, &n);
    if (m == 0 || n == 0) // 防第一次的0
        printf("GCD:%d\n", m > n ? m : n);
    else
    {
        if (m < n)
        {
            int t;
            t = m, m = n, n = t;
        } // 确保m是大，n是小
        int r;
        r = m % n; // 第一次判断，看m能不能被n整除
        while (r != 0)
        {
            m = n, n = r, r = m % n;
        }
        printf("GCD:%d\n", n);
    }
    return 0;
}