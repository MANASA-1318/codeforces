#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n;
        scanf("%d", &n);

        int count = 0;

        for(int a = 1; a < n; a++)
        {
            for(int b = 1; b < n; b++)
            {
                if(a + b == n)
                {
                    count++;
                }
            }
        }

        printf("%d\n", count);
    }

    return 0;
}