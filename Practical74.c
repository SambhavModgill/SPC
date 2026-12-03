//Program to Check Eligibility
#include<stdio.h>
int main(){
    int a,b,c,d,e;
    scanf("%d %d",&a,&b);
    //logic
    if(a>=100 || a<=0 || b>1 || b<0){
        printf("Invalid Input");
    }
    else if(a>=75 && b>=0){
        printf("Eligible");
    }
    else if(a>=60 && b>0){
        printf("Eligible");
    }
    else{
        printf("Not Eligible");
    }
}