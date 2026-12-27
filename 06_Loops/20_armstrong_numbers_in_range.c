#include <stdio.h>

int main()
{
    int n, num, temp, count, digit, power, sum, total = 0;

    scanf("%d", &n);

    printf("Armstrong numbers: ");

    for(int i = 1; i <= n; i++)
    {
        num = i;
        temp = i;
        count = 0;

        while(temp > 0)
        {
            count++;
            temp = temp / 10;
        }

        temp = i;
        sum = 0;

        while(temp > 0)
        {
            digit = temp % 10;
            power = 1;

            for(int j = 1; j <= count; j++)
            {
                power = power * digit;
            }

            sum = sum + power;
            temp = temp / 10;
        }

        if(sum == num)
        {
            printf("%d ", num);
            total++;
        }
    }

    printf("\nTotal Armstrong numbers: %d\n", total);

    return 0;
}