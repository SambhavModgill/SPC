//Program to Print Values of DataTypes
#include<stdio.h>
#include<limits.h>
void main(){
    char a='A';
    short int b=10;
    long int c=32767;
    float d=56.7;
    double e=190.43;
    printf("the value of a is %c\n",a);
    printf("the size of a is %zu\n",sizeof(a));
    printf("the size of b is %zu\n",sizeof(b));
    printf("the ascii value of %d\n",a);
    printf("the size of c is %zu\n",sizeof(c));
    printf("the size of d is %zu\n",sizeof(d));
    printf("the size of e is %zu\n",sizeof(e));
}