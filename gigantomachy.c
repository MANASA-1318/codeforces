
#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n, m;
        scanf("%d %d", &n, &m);

        long long a[n], b[m];

        for(int i = 0; i < n; i++)
            scanf("%lld", &a[i]);

        for(int i = 0; i < m; i++)
            scanf("%lld", &b[i]);

        long long bea = a[0] + n - 1;
        long long ver = b[0] + m - 1;

        if(bea >= ver)
            printf("1\n");
        else
            printf("2\n");
    }

    return 0;
}
