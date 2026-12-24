#include <stdio.h>

int main()
{
    int t, n;
    int digit, place, temp;
    int count;

    scanf("%d", &t);

    while(t--)
    {
        scanf("%d", &n);

        place = 1;
        count = 0;

        temp = n;

        while(temp > 0)
        {
            digit = temp % 10;

            if(digit != 0)
            {
                count++;
            }

            temp = temp / 10;
        }

        printf("%d\n", count);

        while(n > 0)
        {
            digit = n % 10;

            if(digit != 0)
            {
                printf("%d ", digit * place);
            }

            n = n / 10;
            place = place * 10;
        }

        printf("\n");
    }

    return 0;
}
