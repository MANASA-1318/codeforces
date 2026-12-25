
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

        int odd = 0;
        int divisible = 0;
        int remainder = 0;

        for(int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);

            if(a[i] % 2 != 0)
            {
                odd++;
            }
            else if(a[i] % 4 == 0)
            {
                divisible++;
            }
            else
            {
                remainder++;
            }
        }

        if(odd >= divisible && odd >= remainder)
        {
            printf("%d\n", odd);
        }
        else if(divisible >= odd && divisible >= remainder)
        {
            printf("%d\n", divisible);
        }
        else
        {
            printf("%d\n", remainder);
        }
    }

    return 0;
}
