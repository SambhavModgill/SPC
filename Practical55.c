//ATM PIN Verification Using do-while
#include <stdio.h>
int main(){
    int pin=4321,attempt=0,epin;
    scanf("%d",&pin);
    do{
        scanf("%d",&epin);
        attempt++;
        if(epin==pin){
        printf("Access Granted in %d attempt(s)",attempt);
            break;
    }
    }
    while(attempt<3);
    if(epin!=pin){
        printf("Card Blocked");
    }
    return 0;
}