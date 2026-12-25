#include <stdio.h>

int main()
{
    int t, digit;
    long long n, number;
    int count;

    scanf("%d", &t);

    while(t--)
    {
        scanf("%lld", &n);

        count = 0;

        for(digit = 1; digit <= 9; digit++)
        {
            number = digit;

            while(number <= n)
            {
                count++;
                number = number * 10 + digit;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}
