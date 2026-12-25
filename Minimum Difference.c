#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, s;
        scanf("%d %d", &n, &s);

        int a[n];
        int sum = n * (n + 1) / 2;

        if (sum > s) {
            printf("-1\n");
            continue;
        }

        int d = s - sum;

        for (int i = 0; i < n; i++)
            a[i] = i + 1 + d/n;

        for (int i = n-1; i >= n-d%n; i--)
            a[i]++;

        for (int i = 0; i < n; i++)
            printf("%d ", a[i]);

        printf("\n");
    }

    return 0;
}