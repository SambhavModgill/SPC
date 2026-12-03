//Program to Print Upside Down Right Angle Triangle
#include<stdio.h>
int main(){
    int n,a,b;
    printf("No. of Rows you want to print in : ");
    scanf("%d",&a);
    for(int i=1;i<=a;i++){
        for(int c=1;c<=i-1;c++){
            printf(" ");
        }
        for(int j=1;j<=a-i+1;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}