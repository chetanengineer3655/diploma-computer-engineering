// Converts Celsius to Fahrenheit using a formula.
#include <stdio.h>

int main(void)
{
    float celsius, fahrenheit;

    printf("Enter Celsius: ");
    scanf("%f", &celsius);

    fahrenheit = celsius * 9 / 5 + 32;
    printf("Fahrenheit = %.2f\n", fahrenheit);
    return 0;
}
