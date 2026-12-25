#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--){
        int n, x, flag = 1;
        scanf("%d %d", &n, &x);

        int a[n], b[n];

        for(int i = 0; i < n; i++)
            scanf("%d", &a[i]);

        for(int i = 0; i < n; i++)
            scanf("%d", &b[i]);

        for(int i = 0; i < n; i++){
            if(a[i] + b[n-i-1] > x){
                flag = 0;
                break;
            }
        }

        if(flag == 1)
            printf("YES\n");
        else
            printf("NO\n");
    }

    return 0;
}