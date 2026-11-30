
#include <stdio.h>

int main()
{
    int x, y;
    char c;

    scanf("%d %c %d", &x, &c, &y);

    switch(c)
    {
        case '+':
            printf("%d %c %d = %d\n", x, c, y, x + y);
            break;

        case '-':
            printf("%d %c %d = %d\n", x, c, y, x - y);
            break;

        case '*':
            printf("%d %c %d = %d\n", x, c, y, x * y);
            break;

        case '/':
            if(y == 0)
            {
                printf("Cannot divide by zero\n");
                break;
            }
            printf("%d %c %d = %d\n", x, c, y, x / y);
            break;

        case '%':
            if(y == 0)
            {
                printf("2nd Number Cannot be zero\n");
                break;
            }
            printf("%d %c %d = %d\n", x, c, y, x % y);
            break;

        default:
            printf("Invalid Operator\n");
    }

    return 0;
}
