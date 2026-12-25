#include <stdio.h>

int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n , a[100] , freq[101]={0};
        scanf("%d" , &n);
        for(int i = 0 ; i < n ; i++){
            scanf("%d",&a[i]);
            freq[a[i]]++;
        }
        for(int i = 1 ; i <= n ; i++)
        {
            for(int j = 100 ; j >= 1 ; j--)
            {
                if(freq[j] >= i){
                    printf("%d ",j);
                }
            }
        }
        printf("\n");
    }
    return 0;
}