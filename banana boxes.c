#include <stdio.h>
#include <stdlib.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        long long int n, i;
        scanf("%lld",&n);
        int pos[n+1];
        for(i = 1 ; i <= n ; i++){
            int x;
            scanf("%d",&x);
            pos[x]=i;
        }
        int v;long long int total=0;
        int current = 1;
        for(v = n ; v >=1 ; v--){
            total += abs(pos[v]-current);
            current = pos[v];
        }
        printf("%lld\n",total);
    }
}