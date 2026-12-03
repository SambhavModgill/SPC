//Program to Build a Bank Transaction Algorithm
#include<stdio.h>
int main(){
    int amount;
    int balance;
    int trans=0;
    int success_trans=0;
    int cons_fail_withd=0;
    int total_with_amt=0;
    int failed_withd=0;
    int succ_with=0;
    char h;
    scanf("%d\n %d",&balance,&trans);
    for(int i=1;i<=trans;i++){
        scanf(" %c %d",&h,&amount);
        if(h=='D'){
            balance=balance+amount;
            success_trans++;
        }
        else if(h=='W'){
            if(amount%100!=0 || amount>5000 || succ_with>10000 || balance<1000){
                failed_withd++;
                cons_fail_withd++;
            }
            else{
                balance=balance-amount;
                success_trans++;
                succ_with++;
            }
        }
    }
    printf("Current Balance %d\n",balance);
    printf("No. of Transactions %d\n",trans);
    printf("No. of Successful Transactions %d\n",success_trans);
    printf("No. of Failed Tranactions %d",&failed_withd);
    printf("");
}