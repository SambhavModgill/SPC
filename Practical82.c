//Program to Get Reverse of A Hundredth Digit Number
#include<stdio.h>
int main(){
    int a,b,c,d,e,f,n;
    printf("Enter the Numbers you want to Reverse : ");
    scanf("%d",&a);
    //b will be the one's place digit
    b=a%10;
    c=a/10;
    //d will be the tens place digit
    d=c%10;
    e=c/10;
    //f will be the hundredth place digit
    //now to make it three digit number
    b=b*100;
    d=d*10;
    f=e*1;
    printf("The Reverse is : %d",b+d+f);
}