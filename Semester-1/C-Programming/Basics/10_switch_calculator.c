// A switch chooses the operation entered by the user.
#include <stdio.h>
int main(void) {
    double a, b;
    char operation;
    printf("Enter an expression such as 8 + 2: ");
    if (scanf("%lf %c %lf", &a, &operation, &b) != 3) return 1;
    switch (operation) {
        case '+': printf("%.2f\n", a+b); break;
        case '-': printf("%.2f\n", a-b); break;
        case '*': printf("%.2f\n", a*b); break;
        case '/':
            if (b == 0) printf("Cannot divide by zero.\n");
            else printf("%.2f\n", a/b);
            break;
        default: printf("Unknown operation.\n");
    }
    return 0;
}
