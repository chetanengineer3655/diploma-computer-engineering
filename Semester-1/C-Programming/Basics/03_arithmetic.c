// Finds the sum, difference, product and division of two numbers.
#include <stdio.h>

int main(void)
{
    float a, b;

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("Sum = %.2f\n", a + b);
    printf("Difference = %.2f\n", a - b);
    printf("Product = %.2f\n", a * b);
    if (b != 0)
    {
        printf("Division = %.2f\n", a / b);
    }
    else
    {
        printf("Cannot divide by zero.\n");
    }
    return 0;
}
