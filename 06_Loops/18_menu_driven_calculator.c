#include <stdio.h>

int main()
{
    int x, a, b;

    do
    {
        printf("\n1. Addition");
        printf("\n2. Subtraction");
        printf("\n3. Multiplication");
        printf("\n4. Division");
        printf("\n0. Exit");
        printf("\nEnter choice: ");

        scanf("%d", &x);

        if(x == 0)
        {
            printf("Calculator closed\n");
        }
        else if(x >= 1 && x <= 4)
        {
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);

            if(x == 1)
                printf("Result = %d\n", a + b);

            else if(x == 2)
                printf("Result = %d\n", a - b);

            else if(x == 3)
                printf("Result = %d\n", a * b);

            else if(x == 4)
            {
                if(b == 0)
                    printf("Cannot divide by zero\n");
                else
                    printf("Result = %.2f\n", (float)a / b);
            }
        }
        else
        {
            printf("Invalid choice. Try again.\n");
        }

    } while(x != 0);

    return 0;
}