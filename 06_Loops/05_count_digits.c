#include <stdio.h>

int main()
{
    int n, i, c = 0, m;

    scanf("%d", &n);

    for(i = 1; n != 0; i++)
    {
        m = n;
        c++;
        n = m / 10;
    }

    printf("Digit Count = %d\n", c);

    return 0;
}