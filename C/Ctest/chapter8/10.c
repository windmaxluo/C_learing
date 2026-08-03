#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a, b, c, d = 9999;
    int start[8] = {480, 673, 679, 767, 840, 945, 1140, 1305};
    int arrive[8] = {616, 712, 811, 900, 968, 1075, 1280, 1438};
    printf("enter a 24-hour time:");
    scanf("%d:%d", &a, &b);
    c = a * 60 + b;
    for (int i = 0; i < 8; i++)
    {
        d = abs(c - start[i]) < d ? abs(c - start[i]) : d; // 找最接近的数，差值比较
    }
    for (int j = 0; j < 8; j++) // 找最接近的数在数组的位置
    {
        if (c + d == start[j] || c - d == start[j])
        {
            if (start[j] > 720 && arrive[j] > 720)//判断ampm
            {
                printf("close depatrture time is %d:%d p.m.,arriving at %d:%d p.m.",
                       start[j] / 60, start[j] % 60, arrive[j] / 60, arrive[j] % 60);
            }
            else if (start[j] < 720 && arrive[j] < 720)
            {
                printf("close depatrture time is %d:%d a.m.,arriving at %d:%d a.m.",
                       start[j] / 60, start[j] % 60, arrive[j] / 60, arrive[j] % 60);
            }
            else
                printf("close depatrture time is %d:%d a.m.,arriving at %d:%d p.m.",
                       start[j] / 60, start[j] % 60, arrive[j] / 60, arrive[j] % 60);
        }
    }

    return 0;
}