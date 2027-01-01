// Multiplies the numbers from 1 to n using a for loop.
#include <stdio.h>

int main(void)
{
    int n, i, fact = 1;

    printf("Enter a number from 0 to 12: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    printf("Factorial = %d\n", fact);
    return 0;
}
