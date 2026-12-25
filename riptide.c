#include <stdio.h>
int main()
{
    int  t;
    scanf("%d",&t);
    while(t--)
    {
        int a , b, c;
        scanf("%d %d %d",&a , &b , &c);
        if(a==b || b==c || c==a){
            printf("0\n");
            continue;
        }
        if(a>b){
            int temp = a;
            a=b;
            b=temp;
        }
        if(b>c){
            int temp = b;
            b=c;
            c=temp;
        }
        if(a>b){
            int temp = a;
            a=b;
            b=temp;
        }
        int ans1=c-b;
        int ans2=b-a;
        if(ans1<ans2){
            printf("%d\n",ans1);
        }
        else{
            printf("%d\n",ans2);
        }
}
return 0;
}