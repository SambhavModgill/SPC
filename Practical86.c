//Program to Find Salary
#include<stdio.h>
int main(){
    float hra,da,gs,pf,pt=200,td,ns,bs;
    scanf("%f",&bs);
    hra=(float)20/100*bs;
    da=(float)15/100*bs;
    gs=bs+hra+da;
    pf=(float)12/100*bs;
    td=pf+pt;
    ns=gs-td;
    printf("Basic Salary: %.2f\n",bs);
    printf("HRA: %.2f\n",hra);
    printf("DA: %.2f\n",da);
    printf("Gross Salary: %.2f\n",gs);
    printf("PF Deduction: %.2f\n",pf);
    printf("Professional Tax: %.2f\n",pt);
    printf("Total Deductions: %.2f\n",td);
    printf("Net Salary: %.2f\n",ns);
}