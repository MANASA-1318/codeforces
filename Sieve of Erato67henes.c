#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n;
        scanf("%d", &n);

        int a[n], flag = 0;

        for(int i = 0; i < n; i++)
            scanf("%d", &a[i]);

        for(int i = 0; i < n; i++)
        {
            if(a[i] == 67)
            {
                flag = 1;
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