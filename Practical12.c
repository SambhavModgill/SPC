//Program to Convert Celsius to Fahrenheit
#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter the Temp. in Celsius:");
    scanf("%d",&a);
    printf("The Temp. in Fahrenheit is %.2f",(a*9.0/5)+32);
    return 0;
}