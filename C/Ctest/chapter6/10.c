#include <stdio.h>

int main()
{
    int mm, dd, yy, mm1 = 0, dd1 = 0, yy1 = 0, d, dmin = 999999999;
    while (1)

    {
        printf("mm/dd/yy:");
        scanf("%d/%d/%d", &mm, &dd, &yy);
        d = dd + mm * 30 + yy * 365; // d为最终天数
        if (d == 0)
            break;
        if (d < dmin)
        {
            dmin = d;
            mm1 = mm;
            dd1 = dd;
            yy1 = yy;
        }
    }

    printf("%d/%d/%02d is the earliest date\n", mm1, dd1, yy1);
}