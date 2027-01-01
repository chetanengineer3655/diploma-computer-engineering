// A while loop takes digits from the end to build the reversed number.
#include <stdio.h>
int main(void) {
    int n;
    long long reversed = 0;
    printf("Enter a non-negative integer: ");
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    printf("Reversed = %lld\n", reversed);
    return 0;
}
