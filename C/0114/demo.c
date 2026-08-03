// 宏，文本替换
#include <stdio.h>

#include "my.h"


// 宏名称
#define PI 3.14151
#define C(r) 2 * PI *(r) // 参数注意要括起来
#define MUL(a, b) (a) * (b)
//参数无类型：解决函数不能重载的问题
#define MAX(a, b) (a) > (b) ? (a) : (b)
// # 转字符串
// #define STR(x) #x
#define TO_STR(x) #x
#define STR(x) TO_STR(x)
//##拼接字符串
#define CAT(a,b) a##b 


//函数重载
// int max_int(int a,int b)
// {
//     return a>b?a:b;
// }
// char max_char(char a,char b)
// {
//     return a>b?a:b;
// }
// double max_double(double a,double b)
// {
//     return a>b?a:b;
// }

double c1(int r)
{
    return 2 * r * PI;
}

int main(int argc, char const *argv[])
{
    printf("%d\n",my_max(3,4));
    printf("%d\n",N);



    // int num1 = 100;
    // int num2 = 200;
    // int num3 = 300;

    // printf("%d\n",CAT(num,1));//num + 1拼接成num1
    // printf("%d\n",CAT(num,2));
    // printf("%d\n",CAT(num,3));

    // for (int i = 1; i < 4; i++)
    // {
    //     printf("%d\n",CAT(num,1));
    // }
    




    // int a=2;
    // int b=3;
    // //printf("%d+%d=%d\n",a,b,a+b);
    // //printf("%s=%d\n",STR(a+b),a+b);
    // printf("%s\n",STR(PI));


    // 2*PI*R;
    //  int r =5;
    //  printf("%f\n",2*PI*r);//表达式
    //  printf("%f\n",C(r+1));//宏
    //  printf("%f\n",c1(r+1));//函数
    //printf("%d\n", MUL(2, 3));         // 2*3
    //printf("%d\n", MUL(2 + 1, 3 + 2)); // 2+1*3+2//(2+1)*(3+2)
    // printf("%d\n", max_int(2, 7));
    // printf("%f\n", max_double(23.2, 89.5));
    // printf("%c\n", max_char('Z', 'b'));   //char,short->int
    return 0;
}
