// Compares a number with its reverse.
#include <stdio.h>

int main(void)
{
    int n, original, digit, reverse = 0;

    printf("Enter a small positive number: ");
    scanf("%d", &n);
    original = n;

    while (n > 0)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }
    if (original == reverse)
    {
        printf("Palindrome\n");
    }
    else
    {
        printf("Not a palindrome\n");
    }
    return 0;
}
