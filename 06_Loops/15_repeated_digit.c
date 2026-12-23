#include <stdio.h>

int main()
{
    int n, original, m, temp, r1, r2, count, duplicate;

    scanf("%d", &n);
    original = n;

    for(int i = 1; n > 0; i++)
    {
        r1 = n % 10;
        n = n / 10;

        temp = n;
        duplicate = 0;

        for(int j = 1; temp > 0; j++)
        {
            r2 = temp % 10;
            temp = temp / 10;

            if(r1 == r2)
                duplicate = 1;
        }

        if(duplicate == 0)
        {
            m = original;
            count = 0;

            for(int j = 1; m > 0; j++)
            {
                r2 = m % 10;
                m = m / 10;

                if(r1 == r2)
                    count++;
            }

            if(count > 1)
                printf("%d appears %d times\n", r1, count);
        }
    }

    return 0;
}