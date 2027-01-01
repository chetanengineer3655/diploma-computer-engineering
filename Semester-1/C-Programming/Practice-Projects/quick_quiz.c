// The program asks three questions and counts the correct answers.
#include <stdio.h>
int main(void) {
    const char *questions[] = {
        "1. What is 5 * 6? ",
        "2. What is the first positive integer? ",
        "3. What is 12 / 3? "
    };
    const int answers[] = {30, 1, 4};
    int score = 0, answer;
    for (int i = 0; i < 3; i++) {
        printf("%s", questions[i]);
        if (scanf("%d", &answer) != 1) return 1;
        if (answer == answers[i]) {
            score++;
            printf("Correct\n");
        } else printf("Answer: %d\n", answers[i]);
    }
    printf("Score: %d/3\n", score);
    return 0;
}
