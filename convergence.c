#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        int a[n],i;
        for(i  = 0 ; i < n ; i++){
            scanf("%d",&a[i]);
        }
        int temp;
        for(i = 0 ; i < n ; i++){
            for(int j = 0 ; j < n-i-1 ; j++){
                if(a[j]>a[j+1]){
                    temp = a[j];
                    a[j]=a[j+1];
                    a[j+1]=temp;
                }
            }
        }
        int mid = a[n/2];
        int left = 0,right=0;
        for(i = 0 ; i < n ; i++){
            if(a[i]<mid){
                left++;
            }
            else if(a[i] > mid){
                right++;
            }
        }
        if(left > right){
            printf("%d\n",left);
        }
        else{
            printf("%d\n",right);
        }
    }
}