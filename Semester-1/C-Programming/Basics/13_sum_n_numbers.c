// A loop adds the numbers from 1 through n.
#include <stdio.h>
int main(void) {
    int n;
    long long sum = 0;
    printf("Enter n (1-1000000): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000000) return 1;
    for (int i = 1; i <= n; i++) sum += i;
    printf("Sum = %lld\n", sum);
    return 0;
}
