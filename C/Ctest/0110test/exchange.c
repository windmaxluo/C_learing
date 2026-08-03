#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char const *argv[])
{

    char *a[] = {"零", "壹", "贰", "叁", "肆", "伍", "陆", "柒", "捌", "玖"};
    char *b[] = {
        "",
        "拾",
        "佰",
        "仟",
        "万",
        "拾",
        "佰",
        "仟",
        "亿",
    };
    // char c[]="0123456789";
    char input[11] = "";
    int f = 0; // 检测当前位是不是零,出现零的时为1，否则为0；
    printf("请输入一个数字：");
    fgets(input, sizeof(input), stdin);
    for (int i = 0; i < strlen(input); i++)
    {
        if (input[i] == '\n') // 因为fgets把换行也读了
        {
            break;
        }

        if (input[i] - '0' != 0) // 当前位不为零时
        {
            if (f == 1)
            {
                printf("零");
                f = 0;
            }

            printf("%s%s", a[input[i] - '0'], b[strlen(input) - 2 - i]); // 因为strlen把换行也读进去了，所以-2，不是-1
        }
        else // 当前位为零时
        {
            if (f == 0)
            {
                f = 1;
            }
        }
    }

    return 0;
}
