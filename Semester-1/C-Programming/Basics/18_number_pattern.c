// Nested loops print a triangle of numbers.
#include <stdio.h>
int main(void) {
    int rows;
    printf("Enter rows (1-9): ");
    if (scanf("%d", &rows) != 1 || rows < 1 || rows > 9) return 1;
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) printf("%d ", j);
        printf("\n");
    }
    return 0;
}
