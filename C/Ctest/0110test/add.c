#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    char num1[200]="";
    char num2[200]="";
    char num3[201]="";//存相加后的值
    int carry=0;//判断进位
    int i = 0;  // 遍历的下标
    int len1, len2; // 两个数字的有效长度

    printf("请输入第一个数字：");
    fgets(num1,200,stdin);
    printf("请输入第二个数字：");
    fgets(num2,200,stdin);

    // 计算长度，去掉fgets读取的换行符\n
    len1 = strlen(num1) - 1;
    len2 = strlen(num2) - 1;

    /*一定要记得判断进位是不是1，如果为1就还要加1次最高位 0+0+carry（1）=1
       否则会出现99+1=00，99+23=22这样的的情况，所以要加||carry!=0这个条件*/
    while (i < len1 || i < len2||carry!=0)
    {
        //短数补0，下标有效则取数字，无效则取0
        int digit1 = (i < len1) ? (num1[len1 - 1 - i] - '0') : 0;//减去字符0得实际数字
        int digit2 = (i < len2) ? (num2[len2 - 1 - i] - '0') : 0;

        //位1 + 位2 + 上一轮进位
        int sum = digit1 + digit2 + carry;
        
        num3[i] = sum % 10 + '0';  // 当前位，加字符0，数字转字符
        carry = sum / 10;          // 进位

        i++;
    }
    // i就是有效位数
    printf("两数和为：");
    for (int j = i - 1; j >= 0 ; j--)
    {
        printf("%c",num3[j]);
    }
    printf("\n");
    
    return 0;
}