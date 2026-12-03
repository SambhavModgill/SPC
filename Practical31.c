//Program to Get PASS & FAIL on the Basis of Marks Obtained
#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter the Obtained Marks : ");
    scanf("%d",&a);

    if(a<0 || a>100){
        printf("Invalid Number");
        return 0;
    }
    if(a>=90){
        printf("The Grade is A+");
    }
    else if(a>=80){
        printf("The Grade is A");
    }
    else if(a>=70){
        printf("The Grade is B+");
    }
    else if(a>=60){
        printf("The Grade is B");
    }
    else if(a>=50){
        printf("The Grade is C");
    }
    else if(a>=40){
        printf("The Grade is D");
    }
    else{
        printf("You are Fail");
    }
    return 0;
}