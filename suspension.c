#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        int y , r;
        scanf("%d %d",&y,&r);
        if(y >= 2*n || r >= n){
            printf("%d\n",n);
        }
        else if(y == 1){
            printf("%d\n",r);
        }
        else{
            printf("%d\n",(y/2)+r);
        }
    }
}