#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        char s[n + 1];
        scanf("%s", s);

        int max = 0, min = 0;

        // Maximize the number of 1's
        for (int i = 1; i < n - 1; i++) {
            if (s[i-1] == '1' && s[i+1] == '1')
                s[i] = '1';
        }

        for (int i = 0; i < n; i++) {
            if (s[i] == '1')
                max++;
        }

        // Minimize the number of 1's
        for (int i = 1; i < n - 1; i++) {
            if (s[i-1] == '1' && s[i+1] == '1')
                s[i] = '0';
        }

        for (int i = 0; i < n; i++) {
            if (s[i] == '1')
                min++;
        }

        printf("%d %d\n", min, max);
    }

    return 0;
}