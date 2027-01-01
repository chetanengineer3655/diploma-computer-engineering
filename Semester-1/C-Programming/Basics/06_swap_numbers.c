// A temporary variable holds one value while the two values are swapped.
#include <stdio.h>
int main(void) {
    int a, b, temporary;
    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2) return 1;
    temporary = a;
    a = b;
    b = temporary;
    printf("After swapping: %d %d\n", a, b);
    return 0;
}
