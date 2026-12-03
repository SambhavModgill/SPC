//FizzBuzz Using else-if Ladder
#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j%3==0 && j%5!=0){
                printf("Fizz\n");
            }
            else if(j%5==0 && j%3!=0){
                printf("Buzz\n");
            }
            else if(j%3==0 && j%5==0){
                printf("FizzBuzz\n");
            }
            else if(j%3!=0 && j%5!=0 || j%3!=0 || j%5!=0){
            printf("%d\n",j);
            }
        }
        break;
    }
    return 0;
}