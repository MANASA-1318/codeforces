#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        long long x, ans = 0;

        for (int i = 0; i < n; i++)
        {
            scanf("%lld", &x);

            if (ans > x)
                ans = ans + x;
            else
                ans = x;
        }

        printf("%lld\n", ans);
    }

    return 0;
}