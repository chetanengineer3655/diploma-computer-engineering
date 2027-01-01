// Prints a Fibonacci series by adding the previous two numbers.
#include <stdio.h>

int main(void)
{
    int n, i, a = 0, b = 1, next;

    printf("Enter number of terms (1 to 20): ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}
