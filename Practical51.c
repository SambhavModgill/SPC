//Sum, Count and Maximum Until Zero
#include <stdio.h>
int main(){
    int n,i=0,j,count=0;
    do{
        scanf("%d",&n);
        if(n!=0){
        i=i+n;
        count++;
            if(count==1 || n>j){
                j=n;
            }
        }
    }
    while(n!=0);
    if(count==0){
        printf("No numbers entered\n");
        return 0;
    }
    if(n==0){
        printf("Count = %d\n",count);
        printf("Sum = %d\n",i);
        printf("Max = %d\n",j);
    }
    return 0;
}