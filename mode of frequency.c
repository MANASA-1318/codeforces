#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, x;
        scanf("%d", &n);

        int freq[11] = {0};
        int cnt[10001] = {0};

        for (int i = 0; i < n; i++) {
            scanf("%d", &x);
            freq[x]++;
        }

        for (int i = 1; i <= 10; i++) {
            if (freq[i] > 0)
                cnt[freq[i]]++;
        }

        int max = 0, ans = 0;

        for (int i = 1; i <= n; i++) {
            if (cnt[i] > max) {
                max = cnt[i];
                ans = i;
            }
        }

        printf("%d\n", ans);
    }

    return 0;
}