#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, count = 0;
        scanf("%d", &n);

        int b[n];

        for (int i = 0; i < n; i++) {
            scanf("%d", &b[i]);
        }

        for (int i = 0; i < n; i++) {
            int flag = 0;

            for (int j = 0; j < i; j++) {
                if (b[i] == b[j]) {
                    flag = 1;
                    break;
                }
            }

            if (flag == 0)
                count++;
        }

        printf("%d\n", count);
    }

    return 0;
}