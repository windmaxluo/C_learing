//bit.c
//位运算

#include <stdio.h>

int main(int argc, char const *argv[])
{





    int n;
    printf("输一个数");
    scanf("%d",&n);
    for (int  i = 0; i < 32; i++)
    {
        //方案一
        // printf("%d",n>>(31-i)&1);
        
        //方案二
        //100000000
        //010000000
        //001000000
        int b = 1 << (31-i);
        printf("%d",(n&b)==b);//1，0
        if(i%8==7)printf(" ");

    }
    

    // //方向反了
    // while(n>0)
    // {
    //     printf("%d",n % 2);
    //     n /= 2;
    // }

//     // 与运算
//     if (n & 1 == 1)printf("奇数 - odd\n");
//     else printf("偶数 - even\n");
//     int a=2,b=3;
//     //1使用零时变量 t
//     //2不使用零时变量 a = a+b;b=a-b;a=a-b;
//     //3异或
//     a=a^b;
//     b=a^b;
//     a=a^b;
// printf("a=%d,b=%d",a,b);

    // int a[] = {12,13,42,13,15,12,15};

    // int n = 0;
    // for (int i = 0;i<7;i++)
    // {
    //     n = n ^ a[i];
    // }
    // printf("%d",n);
    //1 0000001=-1直接看，并非真的是-1；1为负，0为正
//负数：按位取反，再加一
// int a=3;// 0000 0011
// int b=~a;//1111 1100=-4
// printf("%d\n",b);
// printf("%0b\n",b);

// printf("%d,%d\n",13,~13);
// printf("%d,%d\n",-13,~(-13));

// printf("%d",!a);//非 0 注意区别
    return 0;
}
