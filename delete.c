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
                flag = 1;
                break;
            }
        }

        if(flag == 0)
            printf("%d\n", n);
        else
            printf("1\n");
    }

    return 0;
}