//Program to Find Factorial using Simple Logic
#include<stdio.h>
int main(){
    int num , prod=1;  // n is the user desired number
    printf("Enter the Number :");
    scanf("%d", &num);

    //logic
    for(int i = 1; i <= num;i = i + 1 ){
        prod = prod*i;
    }
    printf("The Factorial of %d Number is %d",num,prod);
    return 0;
}