#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n, flag = 0;
        scanf("%d", &n);

        int a[n];

        for(int i = 0; i < n; i++)
            scanf("%d", &a[i]);

        for(int i = 0; i < n - 1; i++)
        {
            if(a[i] > a[i + 1])
            {
                printf("YES\n");
                printf("2\n");
                printf("%d %d\n", a[i], a[i + 1]);
                flag = 1;
                break;
            }
        }

        if(flag == 0)
            printf("NO\n");
    }

    return 0;
}