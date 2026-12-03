//Program to Create a Vending Machine Algo with Switch Case
#include<stdio.h>
int main(){
    int nos,pcode,wallet=0,amount,pop1,pop2,pop3,quantity=0,stock1=10,stock2=8,stock3=5,tc,tsr=0,tus=0,sp=0,fp=0,restock1=0,restock2=0,restock3=0;
    char choice,product;
    printf("Enter the Number of Steps you want to do: ");
    scanf("%d",&nos);
    for(int i=1;i<=nos;i++){
        printf("1. Add Money    ");
        printf("2. Purchase\n");
        printf("3. Restock    ");
        printf("4. Get Refund    ");
        printf("5. Exit\n");
        scanf(" %c",&choice);
        switch (choice)
        {
        case '1':
        printf("Enter the Amount you want to add in wallet: ");
        scanf("%d",&amount);
        if(amount==10 || amount==20 || amount==50 || amount==100 || amount==200){
        wallet=wallet+amount;
        printf("Your Final Balance is %d\n",wallet);
        }
        else{
            printf("Invalid Amount\n");
        }
            break;
        case '2':
        printf("1. Water     %d  %d\n",pop1=20,stock1);
        printf("2. Juice     %d  %d\n",pop2=35,stock2);
        printf("3. Sandwich  %d  %d\n",pop3=50,stock3);
        scanf("%s",&product);
        switch (product)
        {
        case '1':
        printf("Enter the Quantity: ");
        scanf("%d",&quantity);
        amount=quantity*pop1;
        if(quantity<=0){
            printf("Invalid Quantity\n");
            fp++;
        }
        else if(quantity>stock1){
            printf("Insufficient Stock\n");
            fp++;
        }
        else if(amount>wallet){
            printf("Insufficient Balance\n");
            fp++;
        }
        else{
            printf("Purchase Successful\n");
            wallet=wallet-amount;
            stock1=stock1-quantity;
            amount=amount*quantity;
            tsr=tsr+amount;
            tus=tus+quantity;
            sp++;
            break;
        }
        case '2':
        printf("Enter the Quantity: ");
        scanf("%d",&quantity);
        amount=quantity*pop2;
        if(quantity<=0){
            printf("Invalid Quantity\n");
            fp++;
            
        }
        else if(quantity>stock2){
            printf("Insufficient Stock\n");
            fp++;
        }
        else if(amount>wallet){
            printf("Insufficient Balance\n");
            fp++;
        }
        else{
            printf("Purchase Successful\n");
            wallet=wallet-amount;
            stock2=stock2-quantity;
            amount=amount*quantity;
            tsr=tsr+amount;
            tus=tus+quantity;
            sp++;
            break;
        }
        case '3':
        printf("Enter the Quantity: ");
        scanf("%d",&quantity);
        amount=quantity*pop3;
        if(quantity<=0){
            printf("Invalid Quantity\n");
            fp++;
        }
        else if(quantity>stock3){
            printf("Insufficient Stock\n");
            fp++;
        }
        else if(amount>wallet){
            printf("Insufficient Balance\n");
            fp++;
        }
        else{
            printf("Purchase Successful\n");
            wallet=wallet-amount;
            stock3=stock3-quantity;
            amount=amount*quantity;
            tsr=tsr+amount;
            tus=tus+quantity;
            sp++;
            break;
        }
        default:
            break;
        }
        case'3':
        printf("Enter the Product Code: ");
        scanf("%d",&product);
        if(product!=1 || product!=2 || product!=3){
            printf("Invalid Product");
        }
        printf("Enter Quantity: ");
        scanf("%d",&quantity);
        if(quantity<=0){
            printf("Invalid Quantity");
        }
        else if(product==1 || product==2 || product==3){
            if(product==1){
                restock1+stock1>20;
                printf("Stock Limit Exceeded");
            }
            else if(product==2){
                restock2+stock2>20;
                printf("Stock Limit Excedded");
            }
            else{
                restock3+stock3>20;
                printf("Stock Limit Excedded");
            }
        }
    }
}
}