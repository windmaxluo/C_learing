#include <stdio.h>
#include <string.h>

int main(int argc, char const *argv[])
{
    char a[] = "0123456789ABCDEF";
    int b = 0;
    int c = 0;
    char d[20] = "";
    printf("请输入一个整数:");
    scanf("%d", &b);
    int i = 0; // 统计存了数的长度
    while (1)
    {
        c = b % 16;  // 找a里的第几个
        d[i] = a[c]; // 存入数组，方便后面读取，不用数组直接打印是倒叙的如123，输出B7，正常7B；
        i++;
        if (b < 16)
        {
            break;
        }
        b = b / 16;
    }
    for (int j = i - 1; j >= 0; j--) // 读
    {
        printf("%c", d[j]);
    }

    return 0;
}
