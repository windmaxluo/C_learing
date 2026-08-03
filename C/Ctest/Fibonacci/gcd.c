#include <stdio.h>

int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main() {
    int num1, num2;
    printf("请输入两个整数：");
    scanf("%d %d", &num1, &num2);
    
    // 处理负数（公约数为正，先取绝对值）
    if (num1 < 0) num1 = -num1;
    if (num2 < 0) num2 = -num2;
    
    int result = gcd(num1, num2);
    printf("最大公约数是：%d\n", result);
    return 0;
}