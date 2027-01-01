// Find a hash table position using the division method.
#include <stdio.h>

int main(void)
{
    int table[7] = {0};
    int keys[3] = {10, 15, 18};
    for (int i = 0; i < 3; i++) {
        int index = keys[i] % 7;
        if (table[index] == 0) {
            table[index] = keys[i];
        } else {
            printf("Collision for %d at %d\n", keys[i], index);
        }
    }
    for (int i = 0; i < 7; i++) {
        printf("%d: %d\n", i, table[i]);
    }
    return 0;
}
