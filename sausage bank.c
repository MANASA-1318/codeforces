#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n, k;
        scanf("%d %d", &n, &k);

        long long power = 1;

        for(int i = 0; i < n-k+1; i++)
        {
            power *= 2;
        }

        long long ans = 2LL * (k-1) + power;

        printf("%lld\n", ans);
    }

    return 0;
}