//Remove Duplicates from a Sorted Array
#include <stdio.h>
int main(){
    int n,j;
    scanf("%d",&n);
    int a[n];
    j=0;
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        if(a[j]!=a[i]){
            j++;
            a[j]=a[i];
        }
    }
    printf("%d\n",j+1);
    for(int i=0;i<j+1;i++){
        printf("%d ",a[i]);
    }
    return 0;
}