
#include <stdio.h>

int main()
{
    int d, m, y;
    scanf("%d %d %d", &d, &m, &y);

    if (d < 1 || m < 1 || m > 12 || y < 1 || y > 9999)
    {
        printf("Invalid Date\n");
    }
    else if (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0))
    {
        if (m == 2)
        {
            if (d <= 29)
                printf("Valid Date\n");
            else
                printf("Invalid Date\n");
        }
        else if ((m % 2 != 0 && m <= 7) || (m % 2 == 0 && m >= 8))
        {
            if (d <= 31)
                printf("Valid Date\n");
            else
                printf("Invalid Date\n");
        }
        else
        {
            if (d <= 30)
                printf("Valid Date\n");
            else
                printf("Invalid Date\n");
        }
    }
    else
    {
        if (m == 2)
        {
            if (d <= 28)
                printf("Valid Date\n");
            else
                printf("Invalid Date\n");
        }
        else if ((m % 2 != 0 && m <= 7) || (m % 2 == 0 && m >= 8))
        {
            if (d <= 31)
                printf("Valid Date\n");
            else
                printf("Invalid Date\n");
        }
        else
        {
            if (d <= 30)
                printf("Valid Date\n");
            else
                printf("Invalid Date\n");
        }
    }

    return 0;
}
