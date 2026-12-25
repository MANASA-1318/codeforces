#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        long long int x;
        scanf("%lld", &x);

        int count = 0;

        for(long long int y = x; y <= x + 90; y++)
        {
            long long int temp = y;
            int sum = 0;

            while(temp > 0)
            {
                int digits = temp % 10;
                sum += digits;
                temp = temp / 10;
            }

            if(y - sum == x)
            {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}