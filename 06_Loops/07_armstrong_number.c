#include <stdio.h>

int main()
{
    int n, temp, m, sum = 0;

    scanf("%d", &n);

    temp = n;

    for(int i = 1; n > 0; i++)
    {
        m = n % 10;
        sum = sum + m * m * m;
        n = n / 10;
    }

    if(sum == temp)
        printf("Armstrong Number\n");
    else
        printf("Not Armstrong Number\n");

    return 0;
}