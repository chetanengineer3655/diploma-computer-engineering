// Asks three questions and adds one point for each correct answer.
#include <stdio.h>

int main(void)
{
    int answer, score = 0;

    printf("1. What is 5 * 6? ");
    scanf("%d", &answer);
    if (answer == 30)
    {
        score++;
    }

    printf("2. What is the first positive integer? ");
    scanf("%d", &answer);
    if (answer == 1)
    {
        score++;
    }

    printf("3. What is 12 / 3? ");
    scanf("%d", &answer);
    if (answer == 4)
    {
        score++;
    }

    printf("Score: %d/3\n", score);
    return 0;
}
