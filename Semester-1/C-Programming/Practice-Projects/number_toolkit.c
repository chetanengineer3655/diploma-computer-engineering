// Uses a menu to check a prime number or find a factorial.
#include <stdio.h>

int main(void)
{
    int choice, n, i, count, fact;

    do
    {
        printf("\n1. Prime check\n2. Factorial\n3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter a small positive number: ");
            scanf("%d", &n);
            count = 0;
            for (i = 1; i <= n; i++)
            {
                if (n % i == 0)
                {
                    count++;
                }
            }
            if (count == 2)
            {
                printf("Prime\n");
            }
            else
            {
                printf("Not prime\n");
            }
        }
        else if (choice == 2)
        {
            printf("Enter a number from 0 to 12: ");
            scanf("%d", &n);
            fact = 1;
            for (i = 1; i <= n; i++)
            {
                fact = fact * i;
            }
            printf("Factorial = %d\n", fact);
        }
        else if (choice != 3)
        {
            printf("Invalid choice.\n");
        }
    } while (choice != 3);
    return 0;
}
