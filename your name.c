#include <stdio.h>
#include <string.h>

int main()
{
    int q;
    scanf("%d" , &q);
    while(q--)
    {
        int n;
        scanf("%d" , &n);
        char s[n+1] , t[n+1];
        scanf("%s %s" , &s ,&t);
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < n ; j++){
                if(s[i] == s[j]){
                    printf("yes");
                }
                else{
                    printf("No");
                }
            }
        }
    }
}