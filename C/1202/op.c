// op.c
// 关系运算、逻辑运算
// 函数名，参数列表，函数体，返回值类型
#include <stdio.h>
#include <stdbool.h>

int main()
{    int x,y,z;
     printf("亲输入三个整数：");
     scanf("%d %d %d", &x,&y,&z);
     int max;
     if (x > y)
     {
        if (x > z)
        {
            max = x;
        }
        else
        {
            max = z;
        }
        
     }
     else
     {
        max = y > z 
                ? y 
                : z;
     }
     printf("最大值 %d\n",max);
     

//     int z = n % 2;
//     if (0 == z)
//     {
//         //shift alt 下
//         printf("%d 是偶数\n", n);
//     }
//     else 
//     {
//         //alt 下
//         printf("%d 是奇数\n",n);
//     }
//     printf("over\n");

    // ? :
    //%d %f %c %s string, %p pointer
    // printf("%d 是 %s\n",n,n%2==0 ? "偶数":"奇数");


    //-----------------------------
    // int a = 1;
    // int b = 2;
    // printf("%d\n",a == b);
    // printf("%d\n",a != b);
    // printf("%d\n",a > b);
    // printf("%d\n",a >= b);
    // printf("%d\n",a < b);
    // printf("%d\n",a <= b);

    // //
    // _Bool b1 = a > b;
    // bool b2 = a > b;
    // bool b3 = true;    //1
    // bool b4 = false;   //0

    return 0;
}
