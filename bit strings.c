#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    long long mod = 1000000007;
    long long s = 1;
    for (int i = 0; i < n; i++) {
        s = (s * 2) % mod;
    }
    printf("%lld\n", s);
    return 0;
}