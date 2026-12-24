#include <stdio.h>

int main()
{
    int t, a, b;
    int count;
    scanf("%d", &t);

    while(t--)
    {
        scanf("%d %d", &a, &b);

        count = (b - a % b) % b;

        printf("%d\n", count);
    }

    return 0;
}
