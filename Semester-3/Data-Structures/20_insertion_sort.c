// Insert each value into the sorted part of the array.
#include <stdio.h>

int main(void)
{
    int a[5] = {64, 25, 12, 22, 11};
    for (int i = 1; i < 5; i++) {
        int value = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > value) {
            a[j + 1] = a[j];
            j = j - 1;
        }
        a[j + 1] = value;
    }
    for (int i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
