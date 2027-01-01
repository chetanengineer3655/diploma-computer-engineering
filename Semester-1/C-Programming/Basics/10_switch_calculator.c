// Uses switch to choose an arithmetic operation.
#include <stdio.h>

int main(void)
{
    float a, b;
    char op;

    printf("Enter two numbers and an operator: ");
    scanf("%f %f %c", &a, &b, &op);

    switch (op)
    {
        case '+':
            printf("Result = %.2f\n", a + b);
            break;
        case '-':
            printf("Result = %.2f\n", a - b);
            break;
        case '*':
            printf("Result = %.2f\n", a * b);
            break;
        case '/':
            if (b != 0)
            {
                printf("Result = %.2f\n", a / b);
            }
            else
            {
                printf("Cannot divide by zero.\n");
            }
            break;
        default:
            printf("Invalid operator.\n");
    }
    return 0;
}
