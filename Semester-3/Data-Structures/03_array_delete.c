// Delete the value at a position in an array.
#include <stdio.h>

int main(void)
{
    int numbers[5] = {10, 20, 30, 40, 50};
    int size = 5;
    int position = 3;
    for (int i = position - 1; i < size - 1; i++) {
        numbers[i] = numbers[i + 1];
    }
    size = size - 1;
    for (int i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    return 0;
}
