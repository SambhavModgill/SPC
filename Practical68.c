//Program to Build an ATM Algorithm
#include<stdio.h>
int main(){
    int a,b,c,d,e,f,g;
    a=7982;// a is preset pin saved
    e=10000;//e is the balance available
    // f is the amount to be withdrawn
    printf("Enter Your PIN : ");
    scanf("%d",&b);
    if(a!=b){
        printf("Invalid PIN");
    }
    else if(a=b){
        printf("Access Granted");
        char choice;
        int x,y;
        printf("1. Check Your Balance\n");
        printf("2. Withdraw Cash\n");
        printf("Enter the Serial Number : ");
        scanf("%c",&x);

        switch (choice){
        case '1':
        printf("Your Balance is %d",e);
            break;
        
        case '2':
        printf("Enter the Amount you want to Withdraw : ");
        scanf("%d",&f);
        }
        printf("Your Final Balance is %d",e-f);
    }
}
}