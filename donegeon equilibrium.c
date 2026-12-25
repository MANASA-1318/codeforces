#include <stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,ans=0;
        scanf("%d",&n);
        int x , i;
        int count[n+1];
        for(i = 0 ; i <= n ; i++){
            count[i]=0;
        }
        for(i = 0 ; i < n ; i++){
            scanf("%d",&x);
            if(x > n){
                ans++;
            }
            else{
                count[x]++;
            }
        }
        for (int i = 0; i <= n; i++)
        {
            if (count[i] > i)
                ans += count[i] - i;

            else if (count[i] < i)
                ans += count[i];
        }

        printf("%d\n", ans);
    }
}