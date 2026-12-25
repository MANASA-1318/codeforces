#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int a, b;
        scanf("%d %d", &a, &b);

        if (a <= b)
        {
            printf("-1\n");
        }
        else
        {
            int ans = (a + b) / 3;
            printf("%d\n", ans);
        }
    }

    return 0;
}