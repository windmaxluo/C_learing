#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    char num1[200]="";  // 被减数
    char num2[200]="";  // 减数
    char num3[201]="";  // 存相减后的值
    int borrow=0;       // 判断借位，0=无借位，1=有借位
    int i = 0;          // 遍历的下标，和加法一致
    int len1, len2;     // 两个数字的有效长度，和加法一致

    printf("请输入被减数(大数)：");
    fgets(num1,200,stdin);
    printf("请输入减数(小数)：");
    fgets(num2,200,stdin);

    // 计算长度，去掉fgets读取的换行符\n
    len1 = strlen(num1) - 1;
    len2 = strlen(num2) - 1;

    /*只要还有位没算完，就继续计算
      减法没有最后的借位要处理，因为保证了被减数≥减数，不会出现99-100的情况
      短数补0，下标有效则取数字，无效则取0*/
    while (i < len1 || i < len2)
    {
        // 短数补0，下标有效则取数字，无效则取0 
        int digit1 = (i < len1) ? (num1[len1 - 1 - i] - '0') : 0;//减去字符0得实际数字
        int digit2 = (i < len2) ? (num2[len2 - 1 - i] - '0') : 0;

        // 减法核心计算：被减数位 - 减数位 - 上一轮的借位
        int sub = digit1 - digit2 - borrow;
        if(sub < 0) // 如果不够减，需要向前借1当10
        {
            sub += 10;   // 借位后，当前位的值 = 原值+10
            borrow = 1;  // 标记借位，下一位计算要减1
        }
        else // 够减，无借位
        {
            borrow = 0;
        }

        num3[i] = sub + '0';  // 当前位结果，加字符0，数字转字符 
        i++;
    }

    // 跳过结果前面的无效0（比如 1000-999=0001 → 要输出1）
    int start = i - 1;
    while(num3[start] == '0')
    {
        start--;
    }

    // 逆序输出结果，和加法一致，从有效位开始输出
    printf("两数差为：");
    for (int j = start; j >= 0 ; j--)//从start开始防止打印一堆0（比如 1000-999=0001 → 要输出1）
    {
        printf("%c",num3[j]);
    }
    printf("\n");
    
    return 0;
}