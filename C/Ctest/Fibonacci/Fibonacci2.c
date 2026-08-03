#include <stdio.h>

int fibonacci(int n) {
    if (n == 1) {
        return 0;
    } else if (n == 2) {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n, i;

    printf("输入数列项数：");
    scanf("%d", &n);

    if (n < 1) {
        printf("输入的项数必须大于0！\n");
        return 0;
    }

    printf("斐波那契数列前%d项：", n);

    for (i = 1; i <= n; i++) {
        printf("%d ", fibonacci(i));
    }

    printf("\n");
    return 0;
}