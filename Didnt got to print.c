#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        char s[n + 1];
        scanf("%s", s);

        int stack[n];
        int top = -1;

        int printed[n + 1];

        for (int i = 1; i <= n; i++)
        {
            printed[i] = 0;
        }

        for (int i = 0; i < n; i++)
        {
            if (s[i] == '1')
            {
                stack[++top] = i + 1;
            }
            else if (s[i] == '2')
            {
                if (top != -1)
                {
                    printed[stack[top]] = 1;
                    top--;
                }
                else
                {
                    printed[i + 1] = 1;
                }
            }
            else if (s[i] == '3')
            {
                printed[i + 1] = 1;
            }
        }

        int count = 0;

        for (int i = 1; i <= n; i++)
        {
            if (printed[i] == 0)
                count++;
        }

        printf("%d\n", count);

        for (int i = 1; i <= n; i++)
        {
            if (printed[i] == 0)
                printf("%d ", i);
        }

        printf("\n");
    }

    return 0;
}