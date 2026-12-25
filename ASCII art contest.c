#include <stdio.h>
int main()
{
    int g,c,l;
    scanf("%d %d %d",&g,&c,&l);
    if(g>c){
        int temp = g;
        g = c;
        c = temp;
    }
    if(c>l){
        int temp = c;
        c = l;
        l = temp;
    }
    if(g>c){
        int temp = g;
        g = c;
        c = temp;
    }
    if(l - g >= 10){
        printf("check again\n");
    }
    else{
        printf("final %d\n",c);
    }
    return 0;
}