#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, x;
        scanf("%d", &n);

        int c1 = 0, m1 = 0;
        int c2 = 0, m2 = 0;

        for (int i = 0; i < n; i++) {
            scanf("%d", &x);

            if (x > 0)
                c1++;
            else
                c1 = 0;

            if (c1 > m1)
                m1 = c1;
        }

        for (int i = 0; i < n; i++) {
            scanf("%d", &x);

            if (x > 0)
                c2++;
            else
                c2 = 0;

            if (c2 > m2)
                m2 = c2;
        }

        if (m1 > m2)
            printf("TARA\n");
        else if (m2 > m1)
            printf("NEEL\n");
        else
            printf("DRAW\n");
    }

    return 0;
}