//Reverse an Array In Place
#include <stdio.h>
int main(){
    int n,i;
    scanf("%d",&n);
    int a[n];
    int b[n];
    int j=n-1;
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
        b[j]=a[i];
        j--;
    }
    for(int i=0;i<n;i++){
        printf("%d ",b[i]);
    }
    return 0;
}