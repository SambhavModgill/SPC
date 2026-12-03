//Program to Create a Vending Machine Algorithm
#include<stdio.h>
int main(){
    char choice;
    int a,b=0;
    printf("1. Add Money\n");
    printf("2. Purchase\n");
    printf("3. Restock\n");
    printf("4. Get Refund\n");
    printf("5. Exit\n");

    printf("Enter the Serial Number : ");
    scanf("%c",&choice);

    switch(choice){
        case '1':
        printf("Enter the Amount of Money you Want to Enter : ");
        scanf("%d", &a);
        b=b+a;        
        printf("The Final Balance in your Account is %d\n",b);
    }
}