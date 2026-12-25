#include <stdio.h>

int main()
{
    int t;
    scanf("%d" , &t);
    while(t--){
        long long int a , b, c;
        scanf("%lld %lld %lld" , &a , &b , &c);
        long long int x = abs(a-b);
        long long int y = abs(a+c-b);
        if(x>y){
            printf("%lld\n" , x);
        }
        else{
            printf("%lld\n" , y);
        }
    }
    return 0;
}