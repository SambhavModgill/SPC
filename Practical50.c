//Online Coding Contest Qualification
#include <stdio.h>
int main(){
    int ps=0,tct=0,pc=0;
    scanf("%d %d %d",&ps,&tct,&pc);
    if(ps==5){
        if(tct<=90 && pc==0){
            printf("Direct finalist");
        }
        else{
         printf("Qualified");
        }
    }
    else if(ps==4){
        if(tct<=120 && pc<=2){
            printf("Qualified");
        }
        else if(tct>=120 || pc>=2){
            printf("Waitlisted");
        }
    }
    else if(ps==3){
        if(pc==0){
            printf("Waitlisted");
        }
        else if(pc>0){
            printf("Not qualified");
        }
    }
    else if(ps>=0 && ps<=2){
        printf("Not qualified");
    }
    return 0;
}