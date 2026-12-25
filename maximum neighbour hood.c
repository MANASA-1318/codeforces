
#include <stdio.h>

int main()
{
    int t;
    scanf("%d",&t);

    while(t--)
    {
        int n;
        scanf("%d",&n);

        if(n==1)
            printf("1\n");
        else if(n==2)
            printf("9\n");
        else if(n==3 || n==4)
            printf("%d\n",4*n*n-n-4);
        else
            printf("%d\n",5*n*n-5*n-5);
    }

    return 0;
}
