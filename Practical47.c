//Triangle Classification Using Nested if
#include <stdio.h>
int main(){
    int n,fs,sc,ts;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d %d %d",&fs,&sc,&ts);
        if(fs+sc<=ts || fs+ts<=sc || sc+ts<=fs){
            printf("Invalid Triangle\n");
        }
        else if(fs==ts && fs==sc && sc==ts){
            printf("Equilateral\n");
        }
        else if(fs==ts || fs==sc || sc==ts){
            printf("Isosceles\n");
        }
        else if(fs!=sc && sc!=ts && ts!=fs){
            printf("Scalene\n");
        }
    }
    return 0;
}