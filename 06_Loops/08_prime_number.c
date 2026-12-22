#include <stdio.h>

int main()
{
    int x, c = 0;

    scanf("%d", &x);

    for(int i = 2; i < x; i++)
    {
        if(x % i == 0)
        {
            c++;
        }
    }

    if(x <= 1 || c > 0)
        printf("Not Prime\n");
    else
        printf("Prime\n");

    return 0;
}