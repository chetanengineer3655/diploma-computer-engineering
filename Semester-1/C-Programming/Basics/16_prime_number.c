// Counts divisors to check whether a number is prime.
#include <stdio.h>

int main(void)
{
    int n, i, count = 0;

    printf("Enter a small positive number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            count++;
        }
    }
    if (count == 2)
    {
        printf("Prime\n");
    }
    else
    {
        printf("Not prime\n");
    }
    return 0;
}
