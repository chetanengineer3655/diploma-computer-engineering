// scanf reads two integers and printf shows their sum.
#include <stdio.h>
int main(void) {
    int a, b;
    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2) return 1;
    printf("Sum = %lld\n", (long long)a + b);
    return 0;
}
