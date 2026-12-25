
#include <stdio.h>

int main()
{
    int n, swaps, height;
    int maxHeight = -1;
    int minHeight = 101;
    int maxPosition = 0;
    int minPosition = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &height);

        if(height > maxHeight)
        {
            maxHeight = height;
            maxPosition = i;
        }

        if(height <= minHeight)
        {
            minHeight = height;
            minPosition = i;
        }
    }

    swaps = maxPosition + (n - 1 - minPosition);

    if(maxPosition > minPosition)
    {
        swaps--;
    }

    printf("%d\n", swaps);

    return 0;
}

