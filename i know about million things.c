#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n, x, odd = 0;
        scanf("%d", &n);

        for(int i = 0; i < n; i++)
        {
            scanf("%d", &x);

            if(x % 2 != 0)
                odd++;
        }

        if((n == 2 && odd == 1) ||
           (n == 3 && odd == 3))
            printf("Larpity\n");
        else
            printf("Moggity\n");
    }

    return 0;
}