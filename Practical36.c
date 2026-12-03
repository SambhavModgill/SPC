//Program to Find if a Number is Palidrome
#include<stdio.h>
int main(){
    int a,x,y;
    scanf("%d",&a);
    while(x>0){
        int digit =x%10;
        int b=x/10;
        y= b*10+digit;
    }
    if(x=y){
            printf("True");
        }
        else if(x<0){
            printf("False");
        }
        else{
            printf("true");
        }
}