// A small menu stores item names and quantities while the program is running.
#include <stdio.h>
#include <string.h>
#define LIMIT 10
#define NAME_SIZE 40
typedef struct {
    char name[NAME_SIZE];
    int quantity;
} Item;
int main(void) {
    Item items[LIMIT];
    int count = 0, choice;
    while (1) {
        printf("\n1. Add item\n2. Show items\n3. Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) return 1;
        if (choice == 3) break;
        if (choice == 1) {
            int ch;
            if (count == LIMIT) {
                printf("Inventory is full.\n");
                continue;
            }
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            printf("Item name: ");
            if (fgets(items[count].name, NAME_SIZE, stdin) == NULL) return 1;
            size_t length = strcspn(items[count].name, "\n");
            if (items[count].name[length] == '\n') items[count].name[length] = '\0';
            else while ((ch = getchar()) != '\n' && ch != EOF) {}
            if (items[count].name[0] == '\0') {
                printf("Name cannot be empty.\n");
                continue;
            }
            printf("Quantity: ");
            if (scanf("%d", &items[count].quantity) != 1) return 1;
            if (items[count].quantity < 0) {
                printf("Quantity cannot be negative.\n");
                continue;
            }
            count++;
        } else if (choice == 2) {
            if (count == 0) printf("No items yet.\n");
            for (int i = 0; i < count; i++) printf("%d. %s - %d\n", i+1, items[i].name, items[i].quantity);
        } else printf("Choose 1 to 3.\n");
    }
    return 0;
}
