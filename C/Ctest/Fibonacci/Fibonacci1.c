#include <stdio.h>
//循环
int main() {
    int n, a = 0, b = 1, c, i;

    printf("输入项数：");
    scanf("%d", &n);

    if (n < 1) {
        printf("输入的项数必须大于0！\n");
        return 0;
    }

    printf("斐波那契数列前%d项：", n);

    for (i = 1; i <= n; i++) {
        if (i == 1) {
            printf("%d ", a);
        }
        else if (i == 2) {
            printf("%d ", b);
        }
        else {
            c = a + b;
            printf("%d ", c);
            a = b;
            b = c;
        }
    }

    printf("\n");
    return 0;
}