
#include <stdio.h>

int main()
{
    int x, y;
    char z;

    scanf(" %c%d", &z, &x);

    y = (int)z;

    if (y >= 'a' && y <= 'h' && x >= 1 && x <= 8)
    {
        if ((y + x) % 2 == 0)
            printf("Black\n");
        else
            printf("White\n");
    }

    return 0;
}
