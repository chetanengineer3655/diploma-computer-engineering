// Sort small non-negative numbers by digit.
#include <stdio.h>

int main(void)
{
    int a[5] = {64, 25, 12, 22, 11};
    for (int place = 1; place <= 100; place = place * 10) {
        int count[10] = {0};
        int temp[5];
        for (int i = 0; i < 5; i++) {
            count[(a[i] / place) % 10]++;
        }
        for (int i = 1; i < 10; i++) {
            count[i] = count[i] + count[i - 1];
        }
        for (int i = 4; i >= 0; i--) {
            int digit = (a[i] / place) % 10;
            count[digit] = count[digit] - 1;
            temp[count[digit]] = a[i];
        }
        for (int i = 0; i < 5; i++) {
            a[i] = temp[i];
        }
    }
    for (int i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
