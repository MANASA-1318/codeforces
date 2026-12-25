#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        int a[n];
        for(int i  = 0 ; i < n ; i++){
            scanf("%d",&a[i]);
        }
        int min = 1000;
        for(int i = 0 ; i < n ; i++){
            if(a[i] % 3 != 2 && a[i] < min){
                min = a[i];
            }
        }
        if(min == 1000 ){
            printf("%d\n",-1);
        }
        else{
            printf("%d\n",min);
        }
    }
}