//Program to Find Final Payable Amount
#include<stdio.h>
int main(){
    float pa,dp,da,aad,gst,fpa;
    scanf("%f",&pa);
    if(pa>=5000){
        dp=10;
    }
    else{
        dp=5;
    }
    da=pa/dp;
    aad=pa-da;
    gst=(float)18/100*aad;
    fpa=aad+gst;
    printf("Purchase Amount: %.2f\n",pa);
    printf("Discount Percentage: %.0f\n",dp);
    printf("Discount Amount: %.2f\n",da);
    printf("Amount After Discount: %.2f\n",aad);
    printf("GST: %.2f\n",gst);
    printf("Final Payable Amount: %.2f\n",fpa);

}