#include <stdio.h>

int main()
{
    int n, r, binary = 0, place = 1;

    scanf("%d", &n);

    while(n > 0)
    {
        r = n % 2;
        binary = binary + r * place;
        n = n / 2;
        place = place * 10;
    }

    printf("Binary = %d\n", binary);

    return 0;
}