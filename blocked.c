#include <stdio.h>
int  main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        int n ;
        int freq[101]={0};
        scanf("%d",&n);
        int i,x,flag=0;
        for(i =  0 ; i < n ; i++){
            scanf("%d",&x);
            freq[x]++;
            if(freq[x] > 1){
                flag = 1;
            }
        }

        if(flag==1){
            printf("-1");
        }
        else{
            for(i = 100 ; i >= 1  ; i--){
                if(freq[i] == 1){
                    printf("%d ",i);
                }
            }
        }
        printf("\n");
    }
}




/* #include <stdio.h>
(shift + alt + A)
int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n, x, flag = 0;
        int freq[101] = {0};

        scanf("%d", &n);

        for(int i = 0; i < n; i++)
        {
            scanf("%d", &x);
            freq[x]++;

            if(freq[x] > 1)
                flag = 1;
        }

        if(flag == 1)
            printf("-1");
        else
        {
            for(int i = 100; i >= 1; i--)
            {
                if(freq[i] == 1)
                    printf("%d ", i);
            }
        }

        printf("\n");
    }

    return 0;
} */