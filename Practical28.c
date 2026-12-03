//Program to Print Characters
#include<stdio.h>
#include<string.h>
void main(){
    char s[50]="Hello";
    char s1[6];
    printf("%d\n",strlen(s));
    strcpy(s1,s);
    printf("%s",s1);
}