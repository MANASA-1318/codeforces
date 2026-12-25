#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
    int n;
    scanf("%d",&n);
    char s[n+1];
    scanf("%s",s);
    int i;
    for(i = 0 ; i < n ; i++){
        if(s[i] == 'L'){
            break;
        }
    }
    printf("%d\n",i+1);
}
}