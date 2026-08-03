// num.c
// 函数：名称 参数列表 函数主体 返回值
#include <stdio.h>
//全局、局部
//const 标记常量，声明时初始化，之后不可以赋值



int main()
{
    //-------------------存储范围与溢出
    // 1byte 8bit 256 
    // 无符号数：0~255
    // 有符号数：-128~127
    // char c1 = -128;
    // char c2 = 127;
    // unsigned char c3 = -1;

    // 2byte 16bit 65536
    short s1 = -32768;
    short s2 = 32767;
    printf("c = %d\n",s1);
    printf("c = %d\n",s2);

    float f1 = 3.14f;
    double f2 = .14;
    printf("%f\n",f2);

    int a =2;
    int b =3;

    //交换两个数
    //1
    // int t = a;
    // a = b;
    // b = t;
    // printf("a=%d,b=%d\n",a,b);
    //2 溢出结果依然正确
    a = a + b;
    b = a - b;//(a+b)-b=a
    a = a - b;//(a+b)-a=b
    printf("a=%d,b=%d\n",a,b);
    //3 ^


    
    //-------------------
    /*
    //char short int long longlong
    //类型 标识符（变量名）
    //声明 初始化 赋值
    char n1 = 100;          //10
    char n2 = 0144;         //8
    char n3 = 0x64;         //16
    char n4 = 0b1100100;    //2

    //%d
    printf("%d\n",n1);
    printf("%d,%#o\n",n2,n2);
    printf("%d,%#x\n",n3,n3);
    printf("%d,%#b\n",n4,n4);0

    int n5 =78;
    printf("%d,%#o,%#x,%#b",n5,n5,n5,n5);
    */
    return 0;
}
// 78
// 39    0
// 19    1
// 9     1
// 4     1
// 2     0
// 1     0
// 0     1
// 0b1001110
// 001 001 110=0116
// 0100 1110=0x4e


// 0.1
// 0.2    0
// 0.4    0
// 0.8    0
// 1.6    1
// 1.2    1
// 0.4    0