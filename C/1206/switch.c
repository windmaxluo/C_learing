// switch
#include <stdio.h>

int main()
{
    // 输入年和月，输出这个月多少天
    int year;
    int month;
    int days;

    printf("请输入年和月(2000-9):");
    scanf("%d-%d", &year, &month);

    switch (month)
    {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
        days = 31;
        break;
    case 2:
        // 判断闰年，1可以被400整除，2被四整除且不能被100整除
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
            days = 29;
        else
            days = 28;
        break;
    case 4:
    case 6:
    case 9:
    case 11:
        days = 30;
        break;

    default:
        days = -1;
        break;
    }

    if (days == -1)
        printf("月份无效：%d,月份为1~12的整数\n", month);

    else
        printf("%d年%d月有:%d天\n", year, month, days);

    return 0;
}