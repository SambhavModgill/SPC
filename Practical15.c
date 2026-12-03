//to find sum of n natural numbers

#include<stdio.h>
void main(){
    int n,sum=0;
    printf("Enter the Number :");
    scanf("%d",&n);

    //logic
    for(int i=1;i<=n;i++){
    sum+=i;
    }
    printf("The Sum of %d Natural Numbers is %d",n,sum);
}