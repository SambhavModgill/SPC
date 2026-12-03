//Program to Find Multiplication of All Previos Numbers
#include<stdio.h>
int main() {
      int b,i,j=1;
    scanf("%d",&b);
    for(i=1;i<=b;i++){
        j=i*j;
    }
    printf("%d",j);
}