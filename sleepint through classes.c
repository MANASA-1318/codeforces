#include <stdio.h>

int main()
{
    int t;
    scanf("%d",&t);

    while(t--)
    {
        int n, k;
        scanf("%d %d",&n,&k);

        char s[101];
        scanf("%s",s);

        int count = 0, ans = 0, i;

        for(i = 0; i < n; i++)
        {
            if(s[i] == '0' && count == 0)
            {
                ans++;
            }
            else if(s[i] == '0' && count > 0)
            {
                count--;
            }
            else if(s[i] == '1')
            {
                count = k;
            }
        }

        printf("%d\n",ans);
    }

    return 0;
}