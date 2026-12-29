
#include <stdio.h>

int main()
{
    int number[5], sum = 0;

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &number[i]);
        sum += number[i];
    }

    printf("Sum = %d\n", sum);

    return 0;
}
