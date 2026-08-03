#include <stdio.h>

int main()
{
    int num, endnum = 0;
    printf("Enter:");
    scanf("%d", &num);
    do
    {
        endnum = endnum * 10 + num % 10; // num=123时，endum=3>32>321
        num /= 10;
    } while (num != 0);

    printf("%d\n", endnum);

    return 0;
}