//Program to Get Simple Calculator That Performs all Operations Without Selection
#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the First Number : ");
    scanf("%d",&a);
    printf("Enter the Second Number : ");
    scanf("%d",&b);

    //add logic
    int c;
    printf("The Sum is %d\n",c=a+b);

    //sub logic
    printf("The Minus is %d\n",c=a-b);

    //multiplication logic
    printf("The Multiply is %d\n",c=a*b);

    //divison Logic
    printf("The Quotient is %d\n",c=a/b);

    //modulus Logic
    printf("The Remainder is %d",c=a%b);

    return 0;
}