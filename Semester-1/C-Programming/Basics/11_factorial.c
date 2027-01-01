// A for loop multiplies the integers from 1 to the given number.
#include <stdio.h>
int main(void) {
    int n;
    unsigned long long factorial = 1;
    printf("Enter n (0-20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) return 1;
    for (int i = 2; i <= n; i++) factorial *= (unsigned int)i;
    printf("Factorial = %llu\n", factorial);
    return 0;
}
