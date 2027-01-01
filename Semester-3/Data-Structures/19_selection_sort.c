// Select the smallest remaining value each time.
#include <stdio.h>

int main(void)
{
    int a[5] = {64, 25, 12, 22, 11};
    for (int i = 0; i < 4; i++) {
        int smallest = i;
        for (int j = i + 1; j < 5; j++) {
            if (a[j] < a[smallest]) {
                smallest = j;
            }
        }
        int temp = a[i];
        a[i] = a[smallest];
        a[smallest] = temp;
    }
    for (int i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
