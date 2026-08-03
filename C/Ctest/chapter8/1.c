/* Checks numbers for repeated digits */
#include <stdbool.h>   /* C99 only */
#include <stdio.h>

int main(void)
{
    bool digit_seen[10] = {false};
    int digits[10] = {-1,-1,-1,-1,-1,-1,-1,-1,-1,-1};
    int digit;
    long n;
    int i=0;

    printf("Enter a number: ");
    scanf("%ld", &n);
    while (n > 0) {
        digit = n % 10;
        if (digit_seen[digit])
        {
            digits[digit]=digit;
            i++;
        }
        digit_seen[digit] = true;
        n /= 10;
    }
    if (i>0)
    {
    printf("Repeated digit ");
    for(int n = 0;n < 10;n++)
    {
        if(digits[n]> -1)
        printf("%d ",digits[n]);
        }
    }
    else
    printf("No repeated digit\n");
    return 0;
}