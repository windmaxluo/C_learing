// pointer.c
#include <stdio.h>

//函数传值调用
//值：基本类型，复制了一份
void swap(int *x, int *y)
{
    int t = *x;
    *x = *y;
    *y = t;
}

int main(int argc, char const *argv[])
{
    int a = 2;
    int b = 3;
    swap(&a, &b);
    printf("a=%d,b=%d\n", a, b);

    // char c='C';
    // int i=42;
    // double d=3.1416;
    // printf("%lu\n", sizeof c);
    // printf("%lu\n", sizeof i);
    // printf("%lu\n", sizeof d);

    // char *p1 = &c;
    // int *p2=&i;
    // double *p3=&d;

    // void *p;//可以存储各种类型变量的地址，但不能解引用
    // p = &c;
    // p = &i;
    // p = &d;

    // printf("指针大小：%lu,值：%p,指针所指向的内容：%c\n", sizeof p1,p1,*p1);
    // printf("指针大小：%lu,值：%p,指针所指向的内容：%d\n", sizeof p2,p2,*p2);
    // printf("指针大小：%lu,值：%p,指针所指向的内容：%f\n", sizeof p3,p3,*p3);

    // printf("c:%c\n",c);
    // *p1 = 'X';
    // printf("c:%c\n",c);
    return 0;
}
