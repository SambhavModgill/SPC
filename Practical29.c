//Program to Check if Number Entered by User is +ve,0,-ve
#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter the Number : ");
    scanf("%d",&a);

    if(a>0){
        printf("Number is Positive");
    }
    else if(a==0){
        printf("Number is Zero");
    }
    else{
        printf("Number is Negative");
    }
}