//Program to Find Square & Cube by Using Functions
#include<stdio.h>
int square(int a){
    return a*a;
}
int cube(int a){
    return a*a*a;
}
void main(){
    int n;
    scanf("%d",&n);
    int res1 = square(n);
    int res2 = cube(n);
    printf("%d %d",res1,res2);
}