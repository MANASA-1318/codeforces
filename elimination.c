#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int a, b, c, d;
        scanf("%d%d%d%d", &a, &b, &c, &d);

        int x = a + b;
        int y = d + c;

        printf("%d\n", x > y ? x : y);
    }

    return 0;
}