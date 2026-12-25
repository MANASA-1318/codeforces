#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int n, first = -1, last = -1;
        int count = 0;
        char s[101];

        scanf("%d", &n);
        scanf("%s", s);

        for(int i = 0; i < n; i++)
        {
            if(s[i] == '1')
            {
                count++;

                if(first == -1)
                    first = i;

                last = i;
            }
        }

        if(count == 1){
            printf("1\n");
        }
        else if(count == 0){
            printf("0\n");
        }

        else{
            printf("%d",  last - first);
        }
    }

    return 0;
}