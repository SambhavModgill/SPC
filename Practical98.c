//Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types

#include <stdio.h>

int main()
{
    int a = 25, b = 40, c = 15;
    int max;

    float num = 12.75;
    int x = 10;
    char ch = 'A';

    // Ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("First number = %d\n", a);
    printf("Second number = %d\n", b);
    printf("Third number = %d\n", c);

    printf("Maximum number = %d\n", max);

    // Type casting
    printf("\nType Casting\n");

    printf("Float to Int = %d\n", (int)num);
    printf("Int to Float = %.2f\n", (float)x);
    printf("Char to Int = %d\n", (int)ch);
    printf("Int to Char = %c\n", (char)66);

    return 0;
}
