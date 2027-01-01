// The reversed number is compared with the original number.
#include <stdio.h>
int main(void) {
    int n, copy;
    long long reversed = 0;
    printf("Enter a non-negative integer: ");
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    copy = n;
    while (copy > 0) {
        reversed = reversed * 10 + copy % 10;
        copy /= 10;
    }
    if (reversed == n) printf("Palindrome\n");
    else printf("Not a palindrome\n");
    return 0;
}
