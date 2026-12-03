//Program to Find Eligiblility for Scholarship
#include<stdio.h>
int main(){
    int a,b,c,d,e;
    printf("Enter the Marks :\n");
    scanf("%d",&a);
    printf("Enter the Income :\n");
    scanf("%d",&b);
    if(a>100 || a<0 || b<0){
        printf("Invalid Input");
    }
    else if(a>=85 && b<=300000){
        printf("Eligible");
    }
    else{
        printf("Not Eligible");
    }
}