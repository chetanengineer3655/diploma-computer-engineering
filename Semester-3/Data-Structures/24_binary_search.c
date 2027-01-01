// Search a sorted array by checking its middle value.
#include <stdio.h>

int main(void)
{
    int a[5] = {10, 20, 30, 40, 50};
    int low = 0;
    int high = 4;
    int key = 40;
    int found = -1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (a[mid] == key) {
            found = mid;
            break;
        } else if (a[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    printf("Index = %d\n", found);
    return 0;
}
