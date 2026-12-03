#include <stdio.h>

int sum(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int main()
{
    int x1, x2;

    printf("Enter first number: ");

    if (scanf("%d", &x1) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }

    printf("Enter second number: ");

    if (scanf("%d", &x2) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }

    int result = sum(x1, x2);
    int difference = subtract(x1, x2);

    printf("Sum = %d\n", result);
    printf("Difference = %d\n", difference);

    return 0;
}


