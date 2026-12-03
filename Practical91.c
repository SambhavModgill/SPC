//Program to Check if a Number is Palidrome with Basic Logic
#include<stdio.h>
int main(){
    int tdn,a,b,c,d,e,f,g,h,i,sum,product,rv;
    char pd;
    scanf("%d",&tdn);
    a=tdn/100;
    b=tdn%100;
    c=b/10;
    d=b%10;
    sum=a+c+d;
    product=a*c*d;
    e=d*100;
    f=c*10;
    g=a*1;
    rv=e+f+g;
    printf("First Digit: %d\n",a);
    printf("Second Digit: %d\n",c);
    printf("Third Digit: %d\n",d);
    printf("Sum of Digits: %d\n",sum);
    printf("Product of Digits: %d\n",product);
    printf("Reversed Number: %d\n",rv);
        if(rv=tdn){
        printf("Palidrome: Yes");
    }
    else{
        printf("Palidrome: No");
    }
}