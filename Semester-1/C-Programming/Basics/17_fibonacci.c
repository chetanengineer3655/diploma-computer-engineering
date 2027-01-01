// Each new Fibonacci number is the sum of the previous two.
#include <stdio.h>
int main(void) {
    int count;
    unsigned long long a = 0, b = 1;
    printf("Enter number of terms (1-93): ");
    if (scanf("%d", &count) != 1 || count < 1 || count > 93) return 1;
    for (int i = 0; i < count; i++) {
        printf("%llu%s", a, i+1 == count ? "\n" : " ");
        if (i+1 < count) {
            unsigned long long next = a + b;
            a = b;
            b = next;
        }
    }
    return 0;
}
