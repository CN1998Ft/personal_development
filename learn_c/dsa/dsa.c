#include <stdio.h>

void highest_score()
{
    int score[] = {72, 61, 95, 88};
    int length  = sizeof(score) / sizeof(score[0]);

    int highest_score = 0;
    for (int i = 0; i < length; i++)
    {
        if (score[i] > highest_score)
        {
            highest_score = score[i];
        }
    }
    printf("The highest score is: %d\n", highest_score);
}

int linear_search()
{
}

int main()
{
    highest_score();

    return 0;
}
