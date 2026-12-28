#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    for(int i = 0; i < (2*n)-1; i++)
    {
        for(int j = 1; j <= (2*n)-1; j++)
        {
            if(i < n)
            {
                if(j == n-i || j == n+i)
                    printf("* ");
                else
                    printf("  ");
            }
            else
            {
                   if(j == n-(2*n-2-i) || j == n+(2*n-2-i))
                    printf("* ");
                else
                    printf("  ");
            }
        }

        printf("\n");
    }

    return 0;
}