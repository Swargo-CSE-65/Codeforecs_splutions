#include <stdio.h>

int main()
{
    int n, i, score;
    int maxScore, minScore;
    int count = 0;

    scanf("%d", &n);

    scanf("%d", &score);

    maxScore = score;
    minScore = score;

    for(i = 2; i <= n; i++)
    {
        scanf("%d", &score);

        if(score > maxScore)
        {
            maxScore = score;
            count++;
        }
        else if(score < minScore)
        {
            minScore = score;

            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}
