#include <stdio.h>

int main()
{
    int u, sum = 0;

    scanf("%d", &u);

    if (u < 0)
    {
        printf("Invalid Units\n");
    }
    else if (u <= 100)
    {
        sum = u * 5;
        printf("Electricity Bill: %d\n", sum);
    }
    else if (u <= 200)
    {
        sum = 100 * 5;
        sum = sum + ((u - 100) * 7);
        printf("Electricity Bill: %d\n", sum);
    }
    else
    {
        sum = 100 * 5;
        sum = sum + (100 * 7);
        sum = sum + ((u - 200) * 10);
        printf("Electricity Bill: %d\n", sum);
    }

    return 0;
}