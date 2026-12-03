//Program to Create a Number By Taking Input for Hunderdth, Tens & Ones Place
#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter the Digit on Hunderdth Place:");
    scanf("%d",&a);
    printf("Enter the Digit on Tens Place:");
    scanf("%d",&b);
    printf("Enter the Digit on Ones Place:");
    scanf("%d",&c);
    printf("The Final Number is: %d",a*100+b*10+c*1);
}