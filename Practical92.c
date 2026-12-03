//Program to Convert Time from Seconds to Hours
#include<stdio.h>
int main(){
    int se,h,m,s,a,b,c;
    scanf("%d",&se);
    a=se/60;
    s=se%60;
    m=a%60;
    h=a/60;
    printf("Time: %02d:%02d:%02d",h,m,s);
}