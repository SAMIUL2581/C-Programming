#include <stdio.h>

int main()
{
    int numbers[5];
    int search, found = 0;

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &numbers[i]);
    }

    scanf("%d", &search);

    for (int i = 0; i < 5; i++)
    {
        if (numbers[i] == search)
        {
            printf("Found at index = %d\n", i);
            found = 1;
            break;
        }
    }

    if (found == 0)
    {
        printf("Not Found\n");
    }

    return 0;
}