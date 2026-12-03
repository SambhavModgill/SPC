//Practical to Create a PIN Algorithm
#include <stdio.h>
int main(){
    int pin,p,at=0;
    scanf("%d",&pin);
    do{
        scanf("%d",&p);
        at++;
        if(p=pin){
            printf("Access Granted in %d attempt(s)");
            break;
        }
    }
    while(at<3);
        if(p!=pin){
            printf("Card Blocked");
        }
    return 0;
}