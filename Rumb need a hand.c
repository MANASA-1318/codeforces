#include <stdio.h>

int main()
{
    int t;
    scanf("%d" , &t);
    while(t--)
    {
        int n,prev=101,flag=1;
        scanf("%d" , &n);
        int a[n];
        for(int i = 0 ; i < n ; i++){
            scanf("%d" , &a[i]);
        }
        for(int i = 0 ; i < n ; i++){
            if(a[i] != i+1){
                if(a[i] > prev){
                    flag=0;
                    break;
                }
                prev = a[i];
            }
        }
        if(flag){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
}