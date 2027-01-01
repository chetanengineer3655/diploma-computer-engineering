// Reads three marks for each student and prints the average.
#include <stdio.h>

int main(void)
{
    int count, i, j;
    int marks[3], sum;
    float average;

    printf("Enter number of students: ");
    scanf("%d", &count);

    for (i = 1; i <= count; i++)
    {
        sum = 0;
        printf("Enter three marks for student %d: ", i);
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &marks[j]);
            sum = sum + marks[j];
        }
        average = sum / 3.0f;
        printf("Student %d: average %.2f\n", i, average);
    }
    return 0;
}
