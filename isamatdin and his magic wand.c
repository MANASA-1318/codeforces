#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n;
        scanf("%d", &n);

        int a[n];
        int odd = 0, even = 0;

        for(int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);

            if(a[i] % 2 == 0)
                even++;
            else
                odd++;
        }

        if(odd > 0 && even > 0)
        {
            // Bubble Sort
            for(int i = 0; i < n-1; i++)
            {
                for(int j = 0; j < n-i-1; j++)
                {
                    if(a[j] > a[j+1])
                    {
                        int temp = a[j];
                        a[j] = a[j+1];
                        a[j+1] = temp;
                    }
                }
            }
        }

        for(int i = 0; i < n; i++)
        {
            printf("%d ", a[i]);
        }

        printf("\n");
    }

    return 0;
}