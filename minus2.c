#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n;
        scanf("%d", &n);

        int a[n], i;

        for(i = 0; i < n; i++)
            scanf("%d", &a[i]);

        int odd = 0, count2 = 0, count4 = 0;

        for(i = 0; i < n; i++)
        {
            if(a[i] % 2 != 0)
                odd++;
            else if(a[i] % 4 == 0)
                count4++;
            else
                count2++;
        }

        int ans = odd;

        if(count2 > ans)
            ans = count2;

        if(count4 > ans)
            ans = count4;

        printf("%d\n", ans);
    }

    return 0;
}