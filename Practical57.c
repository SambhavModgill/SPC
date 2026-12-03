//Sum of first n terms (using for loop)
#include <stdio.h>
int main(){
    int n,j=0,i;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        j=j+i;
    }
    printf("%d",j);
    return 0;
}