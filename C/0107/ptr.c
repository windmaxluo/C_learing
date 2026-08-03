#include <stdio.h>

int main(int argc, char const *argv[])
{
    // int a = 42;
    // int *p = NULL;
    // /*初始化为空指针（0）避免野指针,这两个都不解引用，
    // 但是空指针是确定的，野指针是不确定值
    // */
    // printf("%p\n", p);

    // p = &a;
    // if (p != NULL)
    // {
    //     printf("p=%d\n", *p);
    // }

    // 指针与数组
    // 数组：复合/组合数据类型
    char ch[5] = {'h', 'e', 'l', 'l', 'o'};
    char *p = ch;
    printf("%c\n", *(ch + 2));
    while (p < ch + 5)
    {
        printf("%c\n", *p++);
    }

    // int ch[9]={0,1,2,3,4,5,6,7,8};
    // int *p = NULL;
    // 以下三种赋值等价，通常选择第一种
    // p = ch;
    // p = &ch;    //画蛇添足
    // p = &ch[0];

    // for (int i = 0; i < 9; i++)
    // {
    //     printf("%d,%d,%p\n",i,ch[i],&ch[i]);
    // }
    // printf("%d",*p);

    return 0;
}
