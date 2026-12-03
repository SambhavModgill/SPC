//Electricity Bill Using Slab Rates
#include <stdio.h>
int main(){
    int ppu,nou,nour,noure,fmc=50,ec,tb;
    scanf("%d",&nou);
    if(nou<=100){
        ec=nou*5;
        tb=ec+50;
    }
    else if(nou>100 && nou<=200){
        nour=nou-100;
        ec=(nour*7)+100*5;
        tb=ec+50;
    }
    else if(nou>200 && nou<=300){
        noure=nou-200;
        ec=(noure*10)+700+500;
        tb=ec+50;
    }
    else if(nou>300){
        nour=nou-300;
        ec=(nour*12)+1000+700+500;
        tb=ec+50;
    }
    printf("Energy Charge = Rs %d\n",ec);
    printf("Total Bill = Rs %d\n",tb);
    return 0;
}