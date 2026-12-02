#include <stdio.h>

int main()
{
    int a, d, s, b1 = 100, b2 = 200, b3 = 120;
    float sd = 0.20, price = 0;

    printf("Enter Age, Day, Student or not: ");
    scanf("%d %d %d", &a, &d, &s);

    if (a <= 0 || d < 1 || d > 7 || (s != 0 && s != 1))
    {
        printf("Invalid Input\n");
    }
    else if (a < 5)
    {
        printf("Ticket is Free!\n");
    }
    else
    {
        if (a <= 12)
        {
            price = b1;
        }
        else if (a <= 59)
        {
            price = b2;
        }
        else
        {
            price = b3;
        }

        if (d == 7)
        {
            price = price + 50;
        }

        if (s == 1)
        {
            price = price - (price * sd);
        }

        printf("Ticket Price: %.0f\n", price);
    }

    return 0;
}