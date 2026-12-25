#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n;
        scanf("%d", &n);

        int a[n], b[n], m = 0;

        for(int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);

            if(a[i] != i+1)
                b[m++] = i;
        }

        int flag = 1;

        for(int i = 0; i < m; i++)
        {
            if(a[b[i]] != b[m-i-1]+1)
            {
                flag = 0;
                break;
            }
        }

        if(flag == 1)
            printf("YES\n");
        else
            printf("NO\n");
    }

    return 0;
}