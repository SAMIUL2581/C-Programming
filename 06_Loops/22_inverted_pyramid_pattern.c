#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    for(int i = n-1; i >= 0; i--)
    {
        for(int j = 1; j <= (2*n-1); j++)
        {
            if(j >= n-i && j <= n+i)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }

    return 0;
}