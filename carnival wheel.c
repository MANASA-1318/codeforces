#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int l, a, b;
        scanf("%d %d %d", &l, &a, &b);

        int max = a;
        int current = a;

        for(int i = 0; i < l; i++)
        {
            current = (current + b) % l;

            if(current > max)
                max = current;
        }

        printf("%d\n", max);
    }

    return 0;
}