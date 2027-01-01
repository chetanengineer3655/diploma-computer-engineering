// Arrays hold marks for students and a function calculates each average.
#include <stdio.h>
#define SUBJECTS 3
#define MAX_STUDENTS 10
static double average(const int marks[SUBJECTS]) {
    int sum = 0;
    for (int i = 0; i < SUBJECTS; i++) sum += marks[i];
    return (double)sum / SUBJECTS;
}
int main(void) {
    int marks[MAX_STUDENTS][SUBJECTS], count;
    printf("Number of students (1-10): ");
    if (scanf("%d", &count) != 1 || count < 1 || count > MAX_STUDENTS) return 1;
    for (int i = 0; i < count; i++) {
        printf("Enter three marks for student %d: ", i+1);
        for (int j = 0; j < SUBJECTS; j++) {
            if (scanf("%d", &marks[i][j]) != 1 || marks[i][j] < 0 || marks[i][j] > 100) return 1;
        }
    }
    for (int i = 0; i < count; i++) printf("Student %d: average %.2f\n", i+1, average(marks[i]));
    return 0;
}
