#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        int l = 0;
        int r = 1000000000;
        for(int i = 1 ; i <= n ;  i++){
            int x;
            scanf("%d",&x);
            if(i % 2 == 0){
                if(x > l){
                    l =  x;
                }
            }
            else{
                if(x < r){
                    r = x;
                }
            }
        }
        if(n % 2 == 0 && l+2<=r){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
}