#include <stdio.h>
int main()
{
    int t;
    scanf("%d" , &t);
    while(t--){
        int n ,ones= 0 , zeros=0;
        scanf("%d",&n);
        int a[n];
        for(int i = 0 ; i < n ; i++){
            scanf("%d",&a[i]);
        }
        for(int i = 0 ; i < n ; i++){
            if(a[i]==1){
                ones++;
            }
            else if(a[i]==0){
                zeros++;
            }
        }
        if(zeros > ones){
            printf("Elsie\n");
        }
        else{
            printf("Bessie\n");
        }
    }
}