//Algorithm to Get Qualified or Not Qualified
#include<stdio.h>
int main(){
    int p,t,c;
    scanf("%d %d %d",&p,&t,&c);
    if(p<0 || p>5 || t<0 || p<0){
        printf("Invalid Input\n");
    }
    else{
        if(p==5){
            if(t<=90 && c==0){
                printf("Direct Finalist");
            }
            else{
                printf("Qualified\n");
            }
        }
        else if(p==4){
            if(t<=120 && c<=2){
                printf("Qualified\n");
            }
            else{
                printf("Waitlisted\n");
            }
        }
        else{
            if(p==3 && c==0){
                printf("wailisted");
            }
            else{
                printf("Not qualified");
            }
        }
    }
}