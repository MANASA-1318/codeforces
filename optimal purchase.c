#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        long long int n , a , b;
        scanf("%lld %lld %lld",&n , &a , &b);
        long long int groups = n /3;
        long long int rem = n % 3;
        long long int cost=groups*(3*a < b ? 3 * a :b);
        long long int individual = rem * a;
        long long int group = rem > 0 ? b : 0;
        cost += (group < individual ? group : individual);
        printf("%lld\n",cost);
    }
}