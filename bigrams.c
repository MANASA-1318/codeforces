#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        int k;
        scanf("%d",&k);
        int count=0,flag=0;
        for(int i =  0 ; i < k ; i++){
            int x;
            scanf("%d",&x);
            if(x >= 3){
                flag=1;
            }
            if(x==2){
                count++;
            }
        }
        if(flag || count>=2){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    return 0;
}