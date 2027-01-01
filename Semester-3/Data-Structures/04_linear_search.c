// Search an array one value at a time.
#include <stdio.h>

int main(void)
{
    int numbers[5] = {4, 8, 2, 9, 6};
    int key = 9;
    int position = -1;
    for (int i = 0; i < 5; i++) {
        if (numbers[i] == key) {
            position = i;
            break;
        }
    }
    if (position == -1) {
        printf("Not found\n");
    } else {
        printf("Found at index %d\n", position);
    }
    return 0;
}
