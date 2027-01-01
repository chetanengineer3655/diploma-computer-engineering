// The formula converts a Celsius value to Fahrenheit.
#include <stdio.h>
int main(void) {
    double celsius;
    printf("Enter Celsius: ");
    if (scanf("%lf", &celsius) != 1) return 1;
    printf("Fahrenheit = %.2f\n", celsius * 9.0 / 5.0 + 32);
    return 0;
}
