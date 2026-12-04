//Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
#include <stdio.h>

int main()
{
    int a = 20, b = 10;
    short int x = 5;
    long int y = 50000;
    unsigned int z = 100;
    float f = 12.5;
    double d = 25.6789;
    char ch = 'A';

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int = %zu bytes\n", sizeof(y));
    printf("Size of unsigned int = %zu bytes\n", sizeof(z));
    printf("Size of float = %zu bytes\n", sizeof(f));
    printf("Size of double = %zu bytes\n", sizeof(d));
    printf("Size of char = %zu bytes\n", sizeof(ch));

    printf("\nArithmetic Operations\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);

    return 0;
}
