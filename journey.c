#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n, a, b, c;
        scanf("%d%d%d%d", &n, &a, &b, &c);

        int days = (n / (a+b+c)) * 3;
        int rem = n % (a+b+c);

        if(rem == 0)
            days += 0;
        else if(rem <= a)
            days += 1;
        else if(rem <= a+b)
            days += 2;
        else
            days += 3;

        printf("%d\n", days);
    }

    return 0;
}