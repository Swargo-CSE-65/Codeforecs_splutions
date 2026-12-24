#include <stdio.h>

int main()
{
    int a, b;
    int n, i;
    int current = 0;
    int maximum = 0;

    scanf("%d", &n);

    for( i = 1; i <= n; i++)
    {
        scanf("%d %d", &a, &b);

        current = current - a + b;

        if(current > maximum)
        {
            maximum = current;
        }
    }

    printf("%d\n", maximum);

    return 0;
}
