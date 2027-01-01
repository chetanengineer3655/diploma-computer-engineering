// Insert a value at a position in an array.
#include <stdio.h>

int main(void)
{
    int numbers[6] = {10, 20, 30, 40, 50};
    int size = 5;
    int position = 3;
    int value = 25;
    for (int i = size; i >= position; i--) {
        numbers[i] = numbers[i - 1];
    }
    numbers[position - 1] = value;
    size = size + 1;
    for (int i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    return 0;
}
