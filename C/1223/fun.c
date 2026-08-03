// fun.c
// 函数

#include <stdio.h>
#include <stdbool.h>
// #include <math.h>
//  当前路径的自定义头文件
//  模块化：高内聚、低耦合
//  KISS：Keep It Simple Stupid - 单一任务原则
#include "my.h"

//

// bool is_prime(int n)
// {
//     // 标识符
//     bool flag = true;
//     // 2~n的平方根
//     for (int i = 2; i*i <= n; i++)
//     {
//         if(n%i==0)
//         {
//             flag = false;
//             break;
//         }
//     }

//     return flag;
// }

//阶乘
int fact(int n)
{
    //收敛条件
    if (n==1)
    {
        return 1;
    }
    return n*fact(n-1);
}





// 程序的入口
int main(int argc, char const *argv[])
{
    // int a[] = {100, 200, 300, 400, 500};
    // int b[20] = {0};
    // int c[20] = {0};
    // // DRY = Don't Repeat youself
    // // 函数调用
    // print_array(a, 5);//x=a,len=5
    // print_array(b, 20);//a,b，c,实际参数
    // print_array(c, 20);
    // for (int i = 2,c=0; c < 100; i++)
    // {
    //     if (is_prime(i))
    //     {
    //         printf("%d,", i);
    //         c++;
    //     }
    // }
    printf("%d",fact(9));

    return 0;
}
