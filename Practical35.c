//Program to Print 0 & 1 in Patterns of Right Angled Triangle
#include<stdio.h>
int main(){
    int a,b,n;
    printf("Enter the Number of Rows You want to Print in : ");
    scanf("%d",&a);
    for(int i=1;i<=a;i++){
        for(int j=1;j<=i;j++){
            if((i+j)%2==0){
                printf("1");
            }
            else{
                printf("0");
            }
        }
        printf("\n");
    }
    return 0;
}