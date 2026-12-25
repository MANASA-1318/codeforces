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

        for(int i = 0; i < n; i++)
            scanf("%d", &a[i]);

        int flag = 0;

        for(int i = 0; i < n-1; i++)
        {
            if(a[i] > a[i+1])
            {
                flag = 1;
                break;
            }
        }

        if(flag)
            printf("1\n");
        else
            printf("%d\n", n);
    }

    return 0;
}