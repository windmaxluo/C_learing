/* Checks numbers for repeated digits */
#include <stdio.h>

int main(void)
{
    
    int num[10] = {0};
    int digit;
    long n;
    int i=0;

    printf("Enter a number: ");
    scanf("%ld", &n);
    printf("Digit:   \t");
    for (int m =0;m<10;m++)
    {
    printf("%d ",m);
    }
    
    printf("\n");
    printf("Occurrences:\t");
    
    while (n > 0) {
        digit = n % 10;
        num[digit]++;
        n /= 10;
    }
    
    for (int a = 0;a<10;a++)
    {
    printf("%d ",num [a]);
    }
    return 0;
}