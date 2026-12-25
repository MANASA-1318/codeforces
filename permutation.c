#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    // 1. Handle edge cases with no solution
    if (n == 2 || n == 3) {
        printf("NO SOLUTION\n");
        return 0;
    }

    // 2. Start with n-1 and decrement by 2
    for (int i = n - 1; i >= 1; i -= 2) {
        printf("%d ", i);
    }

    // 3. Start with n and decrement by 2
    for (int i = n; i >= 1; i -= 2) {
        printf("%d ", i);
    }

    return 0;
}
