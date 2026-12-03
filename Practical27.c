//Program TO Learn Math.h Header File
#include<stdio.h>
#include<math.h>
int main(){
    int a,b;
    double n;
    printf("Enter the Number : ");
    scanf("%lf",&n);
    printf("Enter the Base & Exponent :");
    scanf("%d %d", &a,&b);
    printf("The Square root of %.0lf is %.3lf\n", n, sqrt(n));
    printf("Ceiling Value of Number is %.2lf\n", ceil(4.8));
    printf("The Floor Value of Number is %.2lf\n", floor(4.8));
    printf("The Power of a Number is %.2lf\n", pow(a,b));
}