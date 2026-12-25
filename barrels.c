#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b)
{
    return (*(int *)a - *(int *)b);
}

int main()
{
    int t;
    scanf("%d", &t);

    while(t--){
        int n, k;
        scanf("%d %d", &n, &k);

        int a[n];
        long long sum = 0;

        for(int i = 0; i < n; i++)
            scanf("%d", &a[i]);

        qsort(a, n, sizeof(int), compare);

        for(int i = n-1; i >= n-k-1; i--)
            sum += a[i];

        printf("%lld\n", sum);
    }

    return 0;
}