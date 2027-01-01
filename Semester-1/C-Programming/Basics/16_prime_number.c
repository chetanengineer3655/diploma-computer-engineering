// The loop checks for a divisor up to the square root of n.
#include <stdio.h>
int main(void) {
    int n, prime;
    printf("Enter an integer: ");
    if (scanf("%d", &n) != 1) return 1;
    prime = n >= 2;
    for (int i = 2; prime && i <= n/i; i++) {
        if (n % i == 0) prime = 0;
    }
    if (prime) printf("Prime\n");
    else printf("Not prime\n");
    return 0;
}
