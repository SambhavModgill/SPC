//Program to Find if an Year is Leap or not
#include<stdio.h>
int main(){
    int a,b,c,d,e;
    printf("Enter the Year :\n");
    scanf("%d",&a);
    if(a%400==0){
        printf("The Year is a Leap Year");
    }
    else if(a%4==0 && a%100!=0){
        printf("The Year is a Leap Year");
    }
    else{
        printf("The Year is not a Leap Year");
    }
}