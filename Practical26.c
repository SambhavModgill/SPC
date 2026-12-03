//Program to Check wheter the Number is Prime or Not
#include<stdio.h>
int main(){
    int n,flag=0;
    printf("Enter the Number :");
    scanf("%d",&n);

    //logic
    for(int i=2;i<=n-1; i++){
        if(n%i==0){
            printf("Number is not Prime");
            break;
        }
        else{
            printf("Number is Prime");
            break;
        }
}
}