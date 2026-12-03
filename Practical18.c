//Program to Find Pow using math.h
#include<stdio.h>
#include<math.h>

#define PI 3.14
#define MAX 100
#define sub(a,b) ((a)-(b))

void main(){
    int r,h,vol;
    scanf("%d %d", &r, &h);
    printf("the res of subtract is %d\n",sub(r,h));
    float col = PI*r*r*h;
    printf("the col is %f\n",vol);
    int res1=pow(2,3);
    printf("The Power of Number is %d\n",res1);
    //ceil(4.8),floor(4.7 )
}