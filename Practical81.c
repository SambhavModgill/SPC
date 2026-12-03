//Program to Check Pass or Fail
#include<stdio.h>
int main(){
    int a,b,c,d,e,t_marks,total_m=500;
    float percentage,avg_marks;
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    t_marks=a+b+c+d+e;
    percentage=(float)t_marks/total_m*100;
    avg_marks=t_marks/5;
    printf("Total Marks: %d\n",t_marks);
    printf("Percentage: %.2f\n",percentage);
    printf("Average Marks: %.2f\n",avg_marks);
    if(a>=40 && b>=40 && c>=40 && d>=40 && e>=40){
        printf("Result: Pass");
    }
    else{
        printf("Result: Fail");
    }
}