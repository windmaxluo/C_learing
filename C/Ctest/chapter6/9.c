#include <stdio.h>
int main(void)
{
    double a, b, c, d;

    int m = 0; // 遍历
    int t;
    printf("Enter amount of loan: ");
    scanf("%lf", &a);
    printf("Enter interest rate: ");
    scanf("%lf", &b);
    printf("Enter monthly payment: ");
    scanf("%lf", &c);
    printf("还贷次数:");
    scanf("%d", &t);

    //   d=b/100/12;
    //   //第一个月
    //   first=a-c+a*d;
    //   //第二个月
    //   second=first-c+first*d;
    //   //第三个月
    //   third=second-c+second*d;

    for (; m < t; m++)
    {
    d = b / 100 / 12;
        a = a - c + a * d;
        printf("%.2f\n", a);
    }

    //   printf("%.2f\n",first);
    //   printf("%.2f\n",second);
    //   printf("%.2f\n",third);

    return 0;
}