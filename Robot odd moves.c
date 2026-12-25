#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);
    while(t--){
        int a , b;
        scanf("%d %d" , &a , &b);
        if(a==0){
            if(b==0){
                printf("0");
            }
            else if(b==1){
                printf("1");
            }
            else{
                printf("-1");
            }
        }
        else if(b > a+1){
            printf("-1");
        }
        else if((a-b)%2==0){
            printf("%d" , a);
        }
        else{
            printf("%d" , a+1);
        }
    }
    return 0;
}