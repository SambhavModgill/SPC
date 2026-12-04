//User-Defined Function to Calculate Factorial

#include <stdio.h>

int factorial(int n)
{
    int fact = 1, i;

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
        printf("Factorial is not defined");
    else
    {
        result = factorial(n);
        printf("Factorial = %d", result);
    }

    return 0;
}
