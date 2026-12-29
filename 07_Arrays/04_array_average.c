
#include <stdio.h>

int main()
{
    int number[5], sum = 0;
    float average;

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &number[i]);
        sum += number[i];
    }

    average = (float)sum / 5;

    printf("Average = %.2f\n", average);

    return 0;
}
