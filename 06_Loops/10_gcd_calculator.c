#include <stdio.h>

int main()
{
    unsigned int a, b, max = 0;

    scanf("%u %u", &a, &b);

    if(a > b)
    {
        a = a + b;
        b = a - b;
        a = a - b;
    }

    for(int i = 1; i <= a; i++)
    {
        if(a % i == 0 && b % i == 0)
        {
            max = i;
        }
    }

    if(max !=0)
        printf("%u is the GCD of %u And %u\n", max, a, b);
    else
        printf("No common divisor\n");

    return 0;
}