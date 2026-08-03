#include <stdio.h>

int main(void)
{
  int i, n, start_day;

  printf("Enter number of days in month: ");
  scanf("%d", &n);
  printf("Enter starting day of the week (1=Sun, 7=Sat): ");
  scanf("%d", &start_day);

//打印空格
  for (i = 1; i < start_day; i++)
    printf("   ");

//打印日期
  for (i = 1; i <= n; i++) {
    printf("%3d", i);
    //确保格式
    if ((start_day - 1 + i) % 7 == 0)//找到实际为星期六的天数，start_day=3 实际为星期二，-1
      printf("\n");
  }

  return 0;
}