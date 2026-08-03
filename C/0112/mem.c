// mem.c
// 动态内存管理
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

struct User
{
    char tel1[12]; // 11
    char *tel2;    // 8
};

//
char *cat(char *a, char *b)
{
    int size = strlen(a) + strlen(b) + 1;
    // char str[size];//错误，函数不能返回局部变量的地址
    char *str = (char *)malloc(size); // 正确
    if (str)                          // 非空判断
    {
        strcpy(str, a);
        strcat(str, b);
    }
    return str;
}

int main(int argc, char const *argv[])
{
    // struct User u1;
    // strcpy(u1.tel1, "12345678901");
    // //u1.tel2 = "12345678900";
    // //u1.tel2=malloc(12);    //不填充0,快

    // //memset(u1.tel2,0,12);指针，赋值，大小

    // //u1.tel2=calloc(1,19);    //填充0,慢
    // printf("%s,%s\n", u1.tel1, u1.tel2);

    char *p=calloc(1,19);//第一个参数单位大小，第二个参数多少个单位大小
    for (int i = 0; i < 19; i++)
    {
        printf("%d,%c\n",p[i],p[i]);
    }
    


        // char *p = cat("hello","c++");
        // printf("%s,%p\n",p,p);
        // //手动释放
        // free(p);

        // // 数组大小
        // int a[6]; // 固定的,不可变

        // // 动态内存分配
        // int *p = (int *)malloc(sizeof(int) * 6); ////24字节
        // if (p == NULL)
        // {
        //     //
        //     perror("内存不足\n");
        //     return EXIT_FAILURE;
        // }
        // p[0] = 100;
        // p[1] = 200;
        // p[2] = 300;
        // p[3] = 400;
        // p[4] = 500;
        // p[5] = 600;
        // printf("before re:\t%p\n", p);
        // p = realloc(p, sizeof(int) * 7);
        // printf("after re:\t%p\n", p);

        // // 释放
        // free(p);

        return EXIT_SUCCESS;
}
