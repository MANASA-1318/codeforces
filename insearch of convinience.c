#include <stdio.h>
#include <math.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int x0, y0, R;
        scanf("%d %d %d", &x0, &y0, &R);

        int found = 0;

        for(int a = x0-R; a <= x0+R; a++)
        {
            for(int b = y0-R; b <= y0+R; b++)
            {
                int dx = x0-a;
                int dy = y0-b;

                if(dx*dx + dy*dy == R*R)
                {
                    printf("%d %d\n", a, b);
                    found = 1;
                    break;
                }
            }

            if(found)
                break;
        }
    }

    return 0;
}