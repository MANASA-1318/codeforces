#include <stdio.h>
int gcd(int a , int b){
    while(b != 0){
        int temp = b;
        b = a%b;
        a = temp;
    }
    return a;
}
int main()
{
    int t ;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int a[n],i;
        for(i = 0 ; i < n ; i++)
        {
            scanf("%d",&a[i]);
        }
        int ans;
        ans = gcd(a[0],a[n-1]);
        printf("%d\n",ans);
    }
}