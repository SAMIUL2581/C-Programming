#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    for(int i = 1; i <= 5; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(i == 1 || i == 3 || i == 5 || j == 1)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }

    return 0;
}