//Porgram to Print Pattern of Stars
#include<stdio.h>
int main(){
    int n,a,b;
    printf("No. of Rows you want to print in : ");
    scanf("%d",&a);
    for(int i=1;i<=a;i++){
        for(int c=1;c<=a-i;c++){
            printf(" ");
        }
        for(int j=1;j<=i*2-1;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}