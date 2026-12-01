#include <stdio.h>

int main()
{
    int x, y, z = 0;

    scanf("%d", &x);

    z = x;

    scanf("%d", &y);

    if (y <= 0 || y % 500 != 0)
    {
        printf("Invalid Amount\n");
    }
    else if (y > x)
    {
        printf("Insufficient Balance\n");
    }
    else
    {
        z = z - y;

        printf("Withdrawal Successful\n");
        printf("Remaining Balance: %d\n", z);
    }

    return 0;
}