#include <stdio.h>

int main()
{
    int t ;
    scanf("%d" , &t);
    while(t--)
    {
        int n , k;
        scanf("%d %d" , &n , &k);
        char s[n+1];
        scanf("%s", s);
        int ans = 0;
        for(int i = 0 ; i < n ; i+=k){
            int zero=0;
            for(int j = i ; j < k+i ; j++){
                if(s[j]=='0'){
                    zero = 1;
                    break;
                }
            }
        if(zero==0){
            ans++;
        }
    }
        printf("%d\n" , ans);
    }
}