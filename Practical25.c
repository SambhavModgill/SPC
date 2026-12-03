//Program to Check if the Number is Prime Using Flags
#include<stdio.h>
int main(){
    int n,flag=0;
    printf("Enter the Number :");
    scanf("%d",&n);

    //logic
    for(int i=2;i<=n-1; i++){
        if(n%i==0){
            flag=1;
            break;
        }
    }
    if(flag==1){
        printf("Number is Not Prime");
    }
    else{
        printf("Number is Prime");
    }
}