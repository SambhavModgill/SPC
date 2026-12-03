//Program to Check if Qualified or Not
#include<stdio.h>
int main(){
    int p,t,c;
    scanf("%d %d %d",&p,&t,&c);
    if(p<0 || p>5 || t<0 || c<0){
        printf("Invalid Input");
    }
    else{
    if(p==5 && t<=90 && c==0){
        printf("Direct Finalist");
    }
    else if(p==5 && t>90 && c>0){
        printf("Qualified");
    }
    else if(p==4 && t<=120 && c<=2){
        printf("Qualified");
    }
    else if(p==4 && (t>=120 || p>=2)){
        printf("Waitlisted");
    }
    else if(p==3 && c==0){
        printf("Waitlisted");
    }
    else if(p==3 && c>0){
        printf("Not Qualified");
    }
    else if(p<=2){
        printf("Not Qualified");
    }
    }
}