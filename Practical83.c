//Program of Nested Loops
#include <stdio.h>
int main(){
    int n,j,i,j1=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf("%d ",j);
            j1=n+j1;
        }
        printf("\n",j);
    }
    printf("Total = %d",j1);
    return 0;
}