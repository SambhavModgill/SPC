//Program to Find Amount of Bill
#include<stdio.h>
int main(){
    int pmr,cmr,tuc;
    float ec,mc=150,ed,tb;
    scanf("%d\n %d",&pmr,&cmr);
    tuc=cmr-pmr;
    ec=(float)tuc*6.50;
    ed=(float)5/100*ec;
    tb=ec+mc+ed;
    printf("Units Consumed: %d\n",tuc);
    printf("Energy Charges: %.2f\n",ec);
    printf("Maintenance Charges: %.2f\n",mc);
    printf("Electricity Duty: %.2f\n",ed);
    printf("Total Bill: %.2f\n",tb);
}