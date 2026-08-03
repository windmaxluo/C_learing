#include <stdio.h>

int main()
{
    int a, b;
    char c;
    printf("Enter a 24-hour time:");
    scanf("%d %c %d", &a, &c, &b);
    if (a > 12)
        printf("Equivalent 12-hour time:%d%c%d PM\n", a - 12, c, b);
    else
        printf("Equivalent 12-hour time:%d%c%.2d AM\n", a, c, b);
    return 0;
}