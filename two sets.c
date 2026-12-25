#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    scanf("%d",&n);
    if(n%4==1 || n%4==2){
        printf("NO\n");
        return 0;
    }
    int *a , *b;
    a = malloc(sizeof(int)*n);
    b = malloc(sizeof(int)*n);
    int sa = 0 , sb = 0;
    int start = 1;
    if(n%4==3){
        a[sa++]=1;
        a[sa++]=2;
        b[sb++]=3;
        start = 4;
    }
    for(int i = start ; i <= n ; i+=4){
        a[sa++]=i;
        a[sa++]=i+3;
        b[sb++]=i+1;
        b[sb++]=i+2;
    }
    printf("YES\n");
    printf("%d\n", sa);
    for (int i = 0; i < sa; i++) printf("%d ", a[i]);
    printf("\n%d\n", sb);
    for (int i = 0; i < sb; i++) printf("%d ", b[i]);
    printf("\n");

    free(a);
    free(b);
    return 0;
}