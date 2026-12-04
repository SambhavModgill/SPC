//Armstrong Number Using for Loop

#include <stdio.h>

int main()
{
    int n, temp, digit, count = 0;
    int sum = 0, power, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    for(int x = n; x > 0; x = x / 10)
        count++;

    for(int x = n; x > 0; x = x / 10)
    {
        digit = x % 10;
        power = 1;

        for(i = 1; i <= count; i++)
            power = power * digit;

        sum = sum + power;
    }

    if(n >= 0 && sum == n)
        printf("%d is an Armstrong number", n);
    else
        printf("%d is not an Armstrong number", n);

    return 0;
}
