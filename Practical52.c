//Right-Angled Number Triangle
#include <stdio.h>
int main(){
    int n,j,i,j1=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            if(j>1){
                printf(" ");
            }
            printf("%d",j);
        }
        printf("\n",j);
    }
    for(i=1;i<=n;i++)
        j1+=i;
    printf("Total = %d",j1);
    return 0;
}