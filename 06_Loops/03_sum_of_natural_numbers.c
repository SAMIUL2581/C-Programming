#include <stdio.h>

int main()
{
    int n, sum = 0;

    scanf("%d", &n);

    for(int a = 1; a <= n; a++)
    {
        sum += a;
    }

    printf("Sum = %d\n", sum);

    return 0;
}