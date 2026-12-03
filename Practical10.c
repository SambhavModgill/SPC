//Program to Get Sum of All User Input Values, Taking Input One by One
#include<stdio.h>
int main(){
    float a,b,c,d,e;
    printf("Marks of First Subject:");
    scanf("\n%f",&a);
    printf("Marks of Second Subject:");
    scanf("\n%f",&b);
    printf("Marks of Third Subject:");
    scanf("\n%f",&c);
    printf("Marks of Fourth Subject:");
    scanf("\n%f",&d);
    printf("Marks of Fifth Subject:");
    scanf("\n%f",&e);
    int f;
    printf("Total No. of Subjects:");
    scanf("\n%d",&f);
    printf("The Average of All Subject is: \n%.2f",(a+b+c+d+e)/f);
}