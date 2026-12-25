#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n;
        scanf("%d", &n);

        int a[n];
        long long sum = 0;

        for(int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);

            if(i % 2 == 0)
                sum += a[i];
            else
                sum -= a[i];
        }

        printf("%lld\n", sum);
    }

    return 0;
}