#include <stdio.h>

int main()
{
    int t;
    long long a, b, count;

    scanf("%d", &t);

    while(t--)
    {
        scanf("%lld %lld", &a, &b);

        count = 0;

        while(a > 0 && b > 0)
        {
            if(a >= b)
            {
                count = count + a / b;
                a = a % b;
            }
            else
            {
                count = count + b / a;
                b = b % a;
            }
        }

        printf("%lld\n", count);
    }

    return 0;
}
