#include <stdio.h>
int main()
{
    int t ;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        int a[n],i,temp;
        for(i = 0 ; i < n ; i++){
            scanf("%d",&a[i]);
        }
        for(i = 0 ; i < n ; i++){
            for(int j = 0 ; j < n - i - 1 ; j++){
                if(a[j]<a[j+1]){
                    temp = a[j];
                    a[j]=a[j+1];
                    a[j+1]=temp;
                }
            }
        }
        int flag = 1;
        for(i = 0 ; i < n-2 ; i++){
        if(a[i] % a[i+1] != a[i+2]){
            flag = 0;
            break;
        }
    }
        if(flag){
            printf("%d %d\n",a[0],a[1]);
        }
        else{
            printf("-1\n");
        }
    }
}