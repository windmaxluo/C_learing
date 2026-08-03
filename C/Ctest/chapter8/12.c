#include <stdio.h>
#include <ctype.h> // 用于toupper()、isalpha()

// 计算单个字母的Scrabble分值
int getLetterValue(char c) {
    // 统一转为大写，简化判断逻辑
    char upperC = toupper(c);
    
    // 按题目给定的分值规则判断
    switch (upperC) {
        case 'A': case 'E': case 'I': case 'L': case 'N': 
        case 'O': case 'R': case 'S': case 'T': case 'U':
            return 1;
        case 'D': case 'G':
            return 2;
        case 'B': case 'C': case 'M': case 'P':
            return 3;
        case 'F': case 'H': case 'V': case 'W': case 'Y':
            return 4;
        case 'K':
            return 5;
        case 'J': case 'X':
            return 8;
        case 'Q': case 'Z':
            return 10;
        default: // 非字母字符（数字、标点等）分值为0
            return 0;
    }
}

int main() {
    char word[100]; // 存储用户输入的单词
    int totalValue = 0; // 单词总分值
    int i = 0;

    // 提示用户输入单词
    printf("Enter a word: ");
    scanf("%s", word); // 读取单词（不含空格，符合拼字游戏输入规则）

    // 遍历单词的每个字符，累加分值
    while (word[i] != '\0') {
        // 仅处理字母字符，非字母忽略（分值0）
        if (isalpha(word[i])) {
            totalValue += getLetterValue(word[i]);
        }
        i++;
    }

    // 输出总分值
    printf("Scrabble value: %d\n", totalValue);

    return 0;
}