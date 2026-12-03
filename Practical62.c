//Sum and Average of Array Elements
#include <stdio.h>
int main(){
    int n,sum=0;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }
    float average;
    average=(float)sum/n;
    printf("%d\n",sum);
    printf("%.2f\n",average);
    return 0;
}