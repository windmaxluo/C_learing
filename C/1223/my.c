// 函数定义
#include <stdio.h>

void print_array(int x[], int len)
{
    for (int i = 0; i < len; i++)
    {
        printf("%d,", x[i]);
    }
    printf("\n");
}