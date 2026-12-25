#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        int a[n],i;
        for(i = 0 ; i < n ; i++){
            scanf("%d",&a[i]);
        }
        if(a[0]==1 || a[n-1]==1){
            printf("ALICE\n");
        }
        else{
            printf("BOB\n");
        }
    }
}