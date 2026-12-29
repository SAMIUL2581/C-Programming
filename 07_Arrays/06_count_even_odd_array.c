
#include <stdio.h>

int main()
{
    int number[5];
    int even = 0, odd = 0;

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &number[i]);
    }

    for (int i = 0; i < 5; i++)
    {
        if (number[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    printf("Even numbers = %d\n", even);
    printf("Odd numbers = %d\n", odd);

    return 0;
}
