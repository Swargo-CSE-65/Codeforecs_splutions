
#include <stdio.h>

int main()
{
    int t;
    long long r,n, k, count;

    scanf("%d", &t);

    while(t--)
    {
        scanf("%lld %lld", &n, &k);

        count = 0;

        while(n > 0)
        {
            if(n % k == 0)
            {
                n = n / k;
                count++;
            }
            else
            {
                 r = n % k;

                n = n - r;
                count = count + r;
            }
        }

        printf("%lld\n", count);
    }

    return 0;
}
