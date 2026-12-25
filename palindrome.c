#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n, ans = 0;
        char c, s[101];

        scanf("%d %c", &n, &c);
        scanf("%s", s);

        int left = 0;
        int right = n - 1;

        while(left < right)
        {
            if(s[left] != s[right])
            {
                if(s[left] == c || s[right] == c)
                    ans++;
                else
                    ans += 2;
            }

            left++;
            right--;
        }

        printf("%d\n", ans);
    }

    return 0;
}