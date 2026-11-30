#include <stdio.h>

int main()
{
    int a, b, c;

    scanf("%d %d %d", &a, &b, &c);

    if (a <= 0 || b <= 0 || c <= 0)
    {
        printf("Invalid Triangle\n");
    }
    else if (a + b <= c || a + c <= b || b + c <= a)
    {
        printf("Invalid Triangle\n");
    }
    else if (a == b && b == c)
    {
        printf("Equilateral Triangle\n");
    }
    else if (a == b || a == c || b == c)
    {
        printf("Isosceles Triangle\n");
    }
    else
    {
        printf("Scalene Triangle\n");
    }

    return 0;
}