#include <stdio.h>
#include <ctype.h> // 用于toupper()、isalpha()函数

int main()
{
    char phoneNum[100]; // 存储用户输入的电话号码（足够长避免溢出）
    int i = 0;

    printf("Enter phone number: ");
    fgets(phoneNum, sizeof(phoneNum), stdin); // 读取整行输入（支持含空格的情况）

    // 2. 遍历每个字符，转换并输出
    printf("Translated number: ");
    while (phoneNum[i] != '\0' && phoneNum[i] != '\n')
    {                                  // 遍历到字符串结束/换行符
        char c = toupper(phoneNum[i]); // 统一转为大写，方便判断
        int num;

        if (isalpha(c))
        { // 如果是字母，按键盘规则转换
            if (c >= 'A' && c <= 'C')
            {
                num = 2;
            }
            else if (c >= 'D' && c <= 'F')
            {
                num = 3;
            }
            else if (c >= 'G' && c <= 'I')
            {
                num = 4;
            }
            else if (c >= 'J' && c <= 'L')
            {
                num = 5;
            }
            else if (c >= 'M' && c <= 'O')
            {
                num = 6;
            }
            else if (c >= 'P' && c <= 'S')
            {
                num = 7;
            }
            else if (c >= 'T' && c <= 'V')
            {
                num = 8;
            }
            else if (c >= 'W' && c <= 'Z')
            {
                num = 9;
            }
            else
            {
                num = c; // 理论上不会走到这里（非A-Z字母）
            }
            printf("%d", num);
        }
        else
        { // 非字母字符（数字、标点、空格等），直接输出
            printf("%c", phoneNum[i]);
        }
        i++;
    }
    printf("\n");

    return 0;
}