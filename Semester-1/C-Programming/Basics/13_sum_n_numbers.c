// Adds the numbers from 1 to n in a loop.
#include <stdio.h>

int main(void)
{
    int n, i, sum = 0;

    printf("Enter a small positive number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        sum = sum + i;
    }
    printf("Sum = %d\n", sum);
    return 0;
}
