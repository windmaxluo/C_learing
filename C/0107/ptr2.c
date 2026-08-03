//指针常量和常量指针
//指针常量：地址是常量    数组
//常量指针：值是常量
//两个加起来：值和地址都是常量
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int a = 1;
    int b = 2;

    //int * const p=&a;//指针常量
    //int const *p=&a;//常量指针
    //int const * const p=&a;//两个加起来
    //p=&b;
    //*p=9

    //printf("%d",*p);

    return 0;
}
