
#include <stdio.h>

int main()
{
    int number[5];
    int max, min;

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &number[i]);
    }

    max = number[0];
    min = number[0];

    for (int i = 1; i < 5; i++)
    {
        if (number[i] > max)
        {
            max = number[i];
        }

        if (number[i] < min)
        {
            min = number[i];
        }
    }

    printf("Maximum = %d\n", max);
    printf("Minimum = %d\n", min);

    return 0;
}
