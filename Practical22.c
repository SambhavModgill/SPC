//Program to Check Eligibility
#include<stdio.h>
int main(){
    int m,a,as;
    scanf("%d %d %d",&m,&a,&as);
    if (m>=60 && a>=75 && as>=5)
    {
        printf("Eligible");
    }
    else
    {
        printf("Not ELigible");
    }
    
}