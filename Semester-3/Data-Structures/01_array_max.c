// Find the largest value in an array.
#include <stdio.h>

int main(void)
{
    int numbers[5] = {12, 7, 25, 9, 18};
    int largest = numbers[0];
    for (int i = 1; i < 5; i++) {
        if (numbers[i] > largest) {
            largest = numbers[i];
        }
    }
    printf("Largest = %d\n", largest);
    return 0;
}
