// ptr.c
#include <stdio.h>

int r; // 全局

int *f(int a, int b, int *r)
{

    *r = a + b; // 局部变量
    return r;   // 错误
}

// max(int a[],)
void max(int *a, int len,int *r)
{
    // int size =sizeof(a)/sizeof(int);//函数中无法计算数组大小

    // *r = a[0];
    // for (int i = 1; i < len; i++)
    // {
    //     if (a[i]>*r)
    //     *r=a[i];
    // }



    // 基于下标
    //  int max = a[0];
    //  for (int i = 1; i < len; i++)
    //  {
    //      if (a[i] > max)
    //      {
    //          max = a[i];
    //      }
    //  }
    //  return max;

    // 基于指针
    // int max = *a;
    // for (int i = 1; i < len; i++)
    // {
    //     if (*(a + i) > max)
    //     {
    //         max = *(a + i);
    //     }
    // }
    // return max;
}

int main(int argc, char const *argv[])
{
    int m[] = {12, 2, 42, 9, 5};
    int size = sizeof(m) / sizeof(m[0]);
    // printf("%d\n",size);
    int r ;
    //面向过程的程序设计思维方式
    //IN,OUT,r负责把值带出来
    max(m, size,&r);
    printf("%d\n", r);




    // int a=2;
    // int b=1;
    // int r;
    // f(a, b,&r);
    // printf("%p,%d\n", &r, r);
    return 0;
}
