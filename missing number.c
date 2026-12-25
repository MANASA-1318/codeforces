#include <stdio.h>
int main()
{
    long long int n;
    scanf("%lld",&n);
    long long int a[n-1],i;
    long long int sum =0;
    for(i = 0 ; i < n-1 ; i++){
        scanf("%d",&a[i]);
    }
    for(i =0 ; i < n-1 ; i++){
        sum += a[i];
    }
    printf("%d",((n*(n+1))/2)-sum);
}