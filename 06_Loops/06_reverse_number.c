#include <stdio.h>

int main()
{
    int n, count = 0, p = 1, reverse = 0, r, temp;

    scanf("%d", &n);

    temp = n;

    for(; temp != 0; temp = temp / 10)
    {
        count++;
    }

    for(int i = 1; i < count; i++)
    {
        p = p * 10;
    }

    for(int i = 1; i <= count; i++)
    {
        r = n % 10;
        reverse = reverse + r * p;
        n = n / 10;
        p = p / 10;
    }

    printf("Reverse = %d\n", reverse);

    return 0;
}