#include <stdio.h>

int main()
{
    long long n;
    scanf("%lld", &n);

    for(long long k = 1; k <= n; k++)
    {
        long long total = k*k*(k*k-1)/2;
        long long attack = 4*(k-1)*(k-2);

        printf("%lld\n", total - attack);
    }

    return 0;
}