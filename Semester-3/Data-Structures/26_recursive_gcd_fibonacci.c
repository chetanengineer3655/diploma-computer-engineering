// Find GCD and a Fibonacci value using recursion.
#include <stdio.h>

int gcd(int a, int b)
{
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}
int fibonacci(int n)
{
    if (n <= 1) {
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(void)
{
    printf("GCD = %d\n", gcd(24, 18));
    printf("Fibonacci = %d\n", fibonacci(7));
    return 0;
}
