#include <stdio.h>
#include <stdlib.h>

int compare(const void * x ,const void *y){
    return (*(int *)x - *(int *)y);
}

int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        int a[n],i,max = 0;
        for(i = 0 ; i < n ; i++){
            scanf("%d",&a[i]);
        }
        qsort(a , n , sizeof(int) , compare);
        for(i = 0 ; i < n ; i+=2){
            int diff = a[i+1]-a[i];
            if(diff > max){
                max = diff;
            }
        }
        printf("%d\n",max);
    }
}