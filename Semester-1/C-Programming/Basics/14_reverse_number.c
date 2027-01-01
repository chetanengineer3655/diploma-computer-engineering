// Takes digits from the end to reverse a number.
#include <stdio.h>

int main(void)
{
    int n, digit, reverse = 0;

    printf("Enter a small positive number: ");
    scanf("%d", &n);

    while (n > 0)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }
    printf("Reversed = %d\n", reverse);
    return 0;
}
