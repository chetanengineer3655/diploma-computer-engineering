// Adds and shows item names and quantities during one run.
#include <stdio.h>

int main(void)
{
    char name[10][20];
    int quantity[10];
    int choice, count = 0, i;

    do
    {
        printf("\n1. Add item\n2. Show items\n3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            if (count < 10)
            {
                printf("Enter one-word item name: ");
                scanf("%19s", name[count]);
                printf("Enter quantity: ");
                scanf("%d", &quantity[count]);
                count++;
            }
            else
            {
                printf("Inventory is full.\n");
            }
        }
        else if (choice == 2)
        {
            if (count == 0)
            {
                printf("No items yet.\n");
            }
            for (i = 0; i < count; i++)
            {
                printf("%s - %d\n", name[i], quantity[i]);
            }
        }
        else if (choice != 3)
        {
            printf("Invalid choice.\n");
        }
    } while (choice != 3);
    return 0;
}
