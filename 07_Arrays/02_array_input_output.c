
#include <stdio.h>

int main()
{
    int number[5];

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &number[i]);
    }

    printf("Array elements: ");

    for (int j = 0; j < 5; j++)
    {
        printf("%d ", number[j]);
    }

    return 0;
}