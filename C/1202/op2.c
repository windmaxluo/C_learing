#include <stdio.h>

int main ()
{ 
    //-------闰年
    //1） 被4整除，且不能被100整除
    //2） 被400整除
    int year;
    printf("#");
    scanf("%d",&year);

    if ((year % 4 == 0 && year % 100 !=0)|| year % 400 == 0)
    {
        printf("闰年\n");
    }
    else
    {
        printf("非闰年\n");
    }
    




    //--------------------------------
    // int score;
    // printf("请输入成绩：");
    // scanf("%d",&score);
    // //    s>=90     A
    // // 90>s>=80     B
    // // 80>s>=70     C
    // // 70>s>=60     D
    // //    s<=60     E

    // char g;
    // if (score >= 90)
    // {
    //     g = 'A';
    // }
    // else if (score >= 80)
    // {
    //     g = 'B';
    // }
    // else if (score >= 70)
    // {
    //     g = 'C';
    // }
    //  else if (score >= 60)
    // {
    //     g = 'D';
    // }
    //  else 
    //  {
    //     g = 'E';
    //  }
    // printf("分数：%d,等级：%c\n",score,g);


    // int a = 1;
    // int b = 2;
    // //&&,||短路
    // if (a > b || b++ > 2)
    // {
        
    // }
    // printf("%d\n",b);

    // int age;
    // printf("输入年龄：");
    // scanf("%d",&age);

    // if (age >= 18 && age <= 70)
    // {
    //     printf("有效\n");
    // }
    // else
    // {
    //     printf("无效\n");
    // }



}