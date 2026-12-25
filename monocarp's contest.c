#include <stdio.h>
int main()
{
    int t;
    scanf("%d" , &t);
    while(t--)
    {
        int n,count0=0;
        scanf("%d" ,&n);
        int a[n],i;
        for(i = 0 ; i < n ; i++)
        {
            scanf("%d",&a[i]);
        }
        for(i = 0 ; i < n ; i++){
            if(a[i]  == 0){
                count0++;
            }
        }
        if(count0 < 2){
            printf("-1\n");
        }
        else{
            printf("%d\n",a[0]+a[n-1]);
        }
    }
}