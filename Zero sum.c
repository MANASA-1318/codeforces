#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int a[n],i,count = 0;
        for(i = 0 ; i < n ; i++){
            scanf("%d",&a[i]);
            if(a[i]==-1){
                count++;
            }
        }
        if(n%2 == 0 && (count%2)==(n/2)%2){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
}