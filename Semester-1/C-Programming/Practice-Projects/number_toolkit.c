// A menu runs separate functions for prime and factorial checks.
#include <stdio.h>
static int is_prime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= n/i; i++) if (n % i == 0) return 0;
    return 1;
}
static unsigned long long factorial(int n) {
    unsigned long long result = 1;
    for (int i = 2; i <= n; i++) result *= (unsigned int)i;
    return result;
}
int main(void) {
    int choice, n;
    while (1) {
        printf("\n1. Prime check\n2. Factorial\n3. Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) return 1;
        if (choice == 3) break;
        if (choice != 1 && choice != 2) {
            printf("Choose 1 to 3.\n");
            continue;
        }
        printf("Enter an integer: ");
        if (scanf("%d", &n) != 1) return 1;
        if (choice == 1) printf("%s\n", is_prime(n) ? "Prime" : "Not prime");
        else if (n < 0 || n > 20) printf("Use a number from 0 to 20.\n");
        else printf("Factorial = %llu\n", factorial(n));
    }
    return 0;
}
