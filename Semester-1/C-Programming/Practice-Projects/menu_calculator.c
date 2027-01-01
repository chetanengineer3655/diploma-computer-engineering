// A menu repeats calculations until the user chooses to exit.
#include <stdio.h>
int main(void) {
    int choice;
    while (1) {
        double a, b;
        printf("\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) return 1;
        if (choice == 5) break;
        if (choice < 1 || choice > 4) {
            printf("Choose 1 to 5.\n");
            continue;
        }
        printf("Enter two numbers: ");
        if (scanf("%lf %lf", &a, &b) != 2) return 1;
        switch (choice) {
            case 1: printf("Result = %.2f\n", a+b); break;
            case 2: printf("Result = %.2f\n", a-b); break;
            case 3: printf("Result = %.2f\n", a*b); break;
            case 4:
                if (b == 0) printf("Cannot divide by zero.\n");
                else printf("Result = %.2f\n", a/b);
                break;
        }
    }
    return 0;
}
