// Adds five array values and calculates their average.
#include <stdio.h>

int main(void)
{
    int numbers[5], i, sum = 0;
    float average;

    printf("Enter five numbers: ");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &numbers[i]);
        sum = sum + numbers[i];
    }
    average = sum / 5.0f;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);
    return 0;
}
