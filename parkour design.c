
#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        long long x, y;
        scanf("%lld %lld", &x, &y);

        if((x - 2*y) % 3 == 0)
            printf("YES\n");
        else
            printf("NO\n");
    }

    return 0;
}
