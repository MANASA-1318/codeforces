#include <stdio.h>
#include <string.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        char s[105];
        scanf("%s", s);

        int n = strlen(s);
        int zeros = 0, keep = 0;

        for (int i = 0; i < n; i++)
        {
            if (s[i] == '0')
                zeros++;
            else
                keep = zeros + 1;
        }

        printf("%d\n", n - keep);
    }

    return 0;
}