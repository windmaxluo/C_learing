//公共、通用

// 避免重复包含
//my.h __MY_H
//my_math.h __MY_MATH_H

//若未定义IF NOT Define
#ifndef __MY_H
//则定义，确保定义包含一次
#define __MY_H

//定义常量
#define N 5

//取消定义
//#undef N 
//函数声明
int my_max(int a,int b);
#endif __MY_H