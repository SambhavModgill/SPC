//Program to Find Factorial of a Number
#include<stdio.h>

int main(){
    int num, prod = 1;
    int i;

    printf("Enter the Number :");
    scanf("%d", &num);

    // logic
    for(i = 1; i <= num; i = i + 1){
        prod = prod * i;
    }

    printf("The Factorial of %d Number is %d", num, prod);

    return 0;
}