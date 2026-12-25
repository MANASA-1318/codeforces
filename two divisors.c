#include <stdio.h>

long long gcd(long long a, long long b)
{
    while (b != 0)
    {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        long long a, b, x;
        scanf("%lld %lld", &a, &b);

        if (b % a == 0)
        {
            x = b * (b / a);
        }
        else
        {
            x = (a * b) / gcd(a, b);
        }

        printf("%lld\n", x);
    }

    return 0;
}