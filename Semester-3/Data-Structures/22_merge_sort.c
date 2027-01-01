// Sort by merging two smaller sorted parts.
#include <stdio.h>

void merge(int a[], int left, int mid, int right)
{
    int temp[5];
    int i = left;
    int j = mid + 1;
    int k = left;
    while (i <= mid && j <= right) {
        if (a[i] <= a[j]) {
            temp[k] = a[i];
            i = i + 1;
        } else {
            temp[k] = a[j];
            j = j + 1;
        }
        k = k + 1;
    }
    while (i <= mid) {
        temp[k] = a[i];
        i = i + 1;
        k = k + 1;
    }
    while (j <= right) {
        temp[k] = a[j];
        j = j + 1;
        k = k + 1;
    }
    for (i = left; i <= right; i++) {
        a[i] = temp[i];
    }
}
void merge_sort(int a[], int left, int right)
{
    if (left < right) {
        int mid = (left + right) / 2;
        merge_sort(a, left, mid);
        merge_sort(a, mid + 1, right);
        merge(a, left, mid, right);
    }
}

int main(void)
{
    int a[5] = {64, 25, 12, 22, 11};
    merge_sort(a, 0, 4);
    for (int i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
