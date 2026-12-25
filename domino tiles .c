#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n;
        scanf("%d", &n);

        char s[n+1];
        scanf("%s", s);

        char patterns[4][5] = {
            "0011",
            "0110",
            "1001",
            "1100"
        };

        int count = 0;

        for(int j = 0; j < 4; j++)
        {
            int flag = 1;

            for(int i = 0; i < n; i++)
            {
                if(s[i] != '?' && s[i] != patterns[j][i%4])
                {
                    flag = 0;
                    break;
                }
            }

            if(flag == 1)
                count++;
        }

        printf("%d\n", count);
    }

    return 0;
}