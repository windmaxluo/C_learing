// array
// 数组
// #define N 6
#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 成绩等级
    //  >=90     A
    //  >=80     B
    //  >=70     C
    //  >=60     D
    //           E
    int n[4] = {60, 70, 80, 90};
    char level[5] = {'E', 'D', 'C', 'B', 'A'};

    int s;
    printf("请输入成绩");
    scanf("%d", &s);

    int i;
    for (i = 0; i < 4; i++)
    {
        if (s < n[i])
            break;
    }
    printf("分数：%d，成绩：%c\n", s, level[i]);

    // // 输入取款金额，输出各个面值多少张（总张数最少）
    // // 879
    // int m;
    // printf("请输入取款金额");
    // scanf("%d",&m);
    // // 各种面值
    // int rmb[6] = {100,50,20,10,5,1};
    // //各种面值的张数
    // int n[6] = {0};

    // for(int i=0;i<6;i++)
    // {
    //     n[i]= m / rmb[i];
    //     m %= rmb[i];
    //     //
    //     if (n[i]!=0)
    //     printf("面值：%3d%4d张\n",rmb[i],n[i]);
    // }

    // int m ;
    // printf("月份:");
    // scanf("%d",&m);
    // // 下标
    // int days[] = {0,31,28,31,30,
    //     31,30,31,31,
    //     30,31,30,31};
    //     if (m >=1 && m<=12)
    //     printf("%d月%d天\n",m,days[m]);
    //     else

    // int n;
    // n = 3;
    // int a[n];C99可以，并且数组a大小不可变

    // int a[3] = {1,2,3};
    // a={4,5,6}            不可行

    // int a[9] = {0};
    // a[8] = 999;
    // //a[9] = 1000;    //可以运行但是不安全（C缺陷与陷阱）
    // for (int i = 0; i < 10; i++)
    // {
    //     printf("a[%d]=%d\n", i, a[i]);
    // }

    return 0;
}
