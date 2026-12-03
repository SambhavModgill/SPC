//Second Largest Element
#include <stdio.h>
#include<limits.h>
int main(){
    int n,lar,sec,found=0;
    lar=INT_MIN;
    sec=INT_MIN;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        if(lar==INT_MIN){
            lar=a[i];
        }
        else if(a[i]>lar && lar!=INT_MIN){
            lar=a[i];
        }
        else if(a[i]<lar && a[i]>sec){
            sec=a[i];
            found=1;
        }
    }
    if(found==1){
        printf("%d",sec);
    }
    else{
        printf("-1");
    }
    return 0;
}