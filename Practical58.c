//Multiplication table ( using for loop)
#include <stdio.h>
int main(){
    int n,n2,j,i;
    scanf("%d %d",&n,&n2);
    for(i=1;i<=n2;i++){
        j=n*i;
        printf("%d\n",j);
    }
    return 0;
}