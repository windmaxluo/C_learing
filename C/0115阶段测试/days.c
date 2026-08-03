#include <stdio.h>

int days(int year, int month, int day)
{
    switch (month)
    {
    case 1:
        return day;
    case 2:
        return 31 + day;
    case 3:
        return 31 + 28 + day;
    case 4:
        return 31 + 28 + 31 + day;
    case 5:
        return 31 + 28 + 31 + 30 + day;
    case 6:
        return 31 + 28 + 31 + 30 + 31 + day;
    case 7:
        return 31 + 28 + 31 + 30 + 31 + 30 + day;
    case 8:
        return 31 + 28 + 31 + 30 + 31 + 30 + 31 + day;
    case 9:
        return 31 + 28 + 31 + 30 + 31 + 30 + 31 + 31 + day;
    case 10:
        return 31 + 28 + 31 + 30 + 31 + 30 + 31 + 31 + 30 + day;
    case 11:
        return 31 + 28 + 31 + 30 + 31 + 30 + 31 + 31 + 30 + 31 + day;
    case 12:
        return 31 + 28 + 31 + 30 + 31 + 30 + 31 + 31 + 30 + 31 + 30 + day;

    default:
        break;
    }
}

int main(int argc, char const *argv[])
{
    int year = 2026;
    int month = 3;
    int day = 15;
    printf("%d", days(year, month, day));

    return 0;
}
