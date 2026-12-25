#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n;
        scanf("%d", &n);

        int a[n], b[n];

        for(int i = 0; i < n; i++)
            scanf("%d", &a[i]);

        for(int i = 0; i < n; i++)
            scanf("%d", &b[i]);

        int ans = a[n-1];

        for(int i = 0; i < n-1; i++)
        {
            if(a[i] > b[i+1])
                ans += a[i] - b[i+1];
        }

        printf("%d\n", ans);
    }

    return 0;
}