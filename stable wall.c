#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d",&t);
        while(t--){
            int n , m;
            scanf("%d %d",&n,&m);
            char s[n][m+1];
            for(int i = 0 ; i < n ; i++){
                scanf("%s",s[i]);
            }
            for(int i = 0 ; i < n ; i++){
                for(int j = i+1 ; j < n ; j++){
                    int x = 0 , y = 0;
                    for(int k = 0 ; k < m ; k++){
                        if(s[i][k]=="#" && s[j][k]=="."){
                            x = 1;
                        }
                        if(s[i][k]=="." && s[j][k]=="#"){
                            y = 1;
                        }
                    }
                    if(x && y){
                        
                    }
                }
            }
        }
}