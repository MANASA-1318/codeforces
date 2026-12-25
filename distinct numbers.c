/* #include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b)
{
    return (*(int *)a - *(int *)b);
}

int main()
{
    int n;
    scanf("%d", &n);

    int a[n];

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    qsort(a, n, sizeof(int), compare);

    int count = 1;

    for (int i = 1; i < n; i++)
    {
        if (a[i] != a[i-1])
            count++;
    }

    printf("%d\n", count);

    return 0;
} */

#include <stdio.h>

int freq[1000000001] = {0};

int main()
{
    int n, x;
    int count = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &x);

        freq[x]++;

        if (freq[x] == 1)
        {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}