#include <stdio.h>
int main()
{
    long long int n;
    scanf("%lld",&n);
    long long int a[n],i;
    for(i = 0 ; i < n ; i++){
        scanf("%lld",&a[i]);
    }
    long long int ans=0;
    for(i = 1 ; i < n ; i++){
        if(a[i]<a[i-1]){
            ans += (a[i-1]-a[i]);
            a[i]=a[i-1];
        }
    }
    printf("%lld",ans);
}