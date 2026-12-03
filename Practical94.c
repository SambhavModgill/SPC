//Program to Create a Vending Machine Algorithm
#include<stdio.h>
int main(){
    int price;
    int p_code;
    int quant;
    int balance=0;
    char choice;
    int what_to_do;
    int amount;
    int a,b=0;
    int stock;
    int tsr=0;
    int tus=0;
    int sp=0;
    int product;
    printf("1. Add Money\n");
    printf("2. Purchase\n");
    printf("3. Restock\n");
    printf("4. Get Refund\n");
    printf("5. Exit\n");
    scanf(" %c",&choice);

    switch (choice){
        case '1':
        printf("Please Select the Amount you want to Add\n10, 20, 50, 100, 200\n");
        scanf("%d",&amount);
        if(amount==10 || amount==20 || amount==50 || amount==100 || amount==200){
        balance=balance+amount;
        printf("Your Final Balance is %d",balance);
        }
        else{
            printf("Invalid Amount");
        }
        case'2':
        printf("1. Water     %d  %d\n",price=20,stock=10);
        printf("2. Juice     %d  %d\n",price=35,stock=8);
        printf("3. Sandwich  %d  %d\n",price=50,stock=5);
        scanf("%d",&product);
        
        switch (product)
        {
        case '1':
        printf("Please Enter the Product Code\n");
        scanf(" %d",&p_code);
        if(p_code<1 || p_code>3){
            printf("Inavlid Product Code");
        }
        else if(quant<=0){
            printf("Invalid Quantity");
        }
        else if(quant>stock){
            printf("Insufficient Stock");
        }
        else if(balance<amount){
            printf("Insufficient Balance");
        }
        else{
            balance=balance-amount;
            stock=stock-quant;
            tsr=tsr+amount;
            tus=tus+quant;
            sp++;
        }
        
        default:
            break;
        }
    }
}