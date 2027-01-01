// An array stores numbers and a loop finds their sum and average.
#include <stdio.h>
int main(void) {
    int numbers[5];
    long long sum = 0;
    printf("Enter five integers: ");
    for (int i = 0; i < 5; i++) {
        if (scanf("%d", &numbers[i]) != 1) return 1;
        sum += numbers[i];
    }
    printf("Sum = %lld\nAverage = %.2f\n", sum, sum/5.0);
    return 0;
}
