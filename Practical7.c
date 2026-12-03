//Program to Perform Arithmetic Operations
#include<stdio.h>
void main(){
    int a;
    int b;
    printf("First Number : ");
    scanf("%d",&a);
    printf("Second Number : ");
    scanf("%d",&b);
    printf("The Sum is : %d\n", a+b);
    printf("The Minus is : %d\n", a-b);
    printf("The Multiplication of Two Numbers is : %d\n", a*b);
    printf("The Division is : %.2f\n", a/b);
    printf("The Modulus is : %d\n", a%b);
}