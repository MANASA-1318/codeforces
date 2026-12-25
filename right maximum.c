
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

        int end = n - 1;
        int count = 0;

        while(end >= 0)
        {
            int max = a[0];
            int pos = 0;

            for(int i = 0; i <= end; i++)
            {
                if(a[i] >= max)
                {
                    max = a[i];
                    pos = i;
                }
            }

            count++;

            // Remove maximum and everything after it
            end = pos - 1;
        }

        printf("%d\n", count);
    }

    return 0;
}
