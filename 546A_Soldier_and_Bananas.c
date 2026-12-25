#include <stdio.h>

int main()
{
    int i;
    int k, n, w;
    int total = 0;

    scanf("%d %d %d", &k, &n, &w);

    for(i = 1; i <= w; i++)
    {
        total = total + (k * i);
    }

    if(total > n)
    {
        printf("%d\n", total - n);
    }
    else
    {
        printf("0\n");
    }

    return 0;
}
