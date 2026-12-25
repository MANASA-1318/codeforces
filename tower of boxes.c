
#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n, m, d;
        scanf("%d %d %d", &n, &m, &d);

        int capacity = d / m + 1;

        int ans = n / capacity;

        if(n % capacity != 0)
        {
            ans++;
        }

        printf("%d\n", ans);
    }

    return 0;
}
