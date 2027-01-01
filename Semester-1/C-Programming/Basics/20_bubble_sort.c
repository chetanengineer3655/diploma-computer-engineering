// Neighboring array values are swapped until the numbers are in order.
#include <stdio.h>
int main(void) {
    int numbers[5];
    printf("Enter five integers: ");
    for (int i = 0; i < 5; i++) {
        if (scanf("%d", &numbers[i]) != 1) return 1;
    }
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4-i; j++) {
            if (numbers[j] > numbers[j+1]) {
                int temporary = numbers[j];
                numbers[j] = numbers[j+1];
                numbers[j+1] = temporary;
            }
        }
    }
    printf("Sorted: ");
    for (int i = 0; i < 5; i++) printf("%d%s", numbers[i], i == 4 ? "\n" : " ");
    return 0;
}
