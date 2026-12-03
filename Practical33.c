//Program to Build a Calculator
#include<stdio.h>
int add(int x, int y){
    return x+y;
}
int sub(int x, int y){
    return x-y;
}
int mul(int x, int y){
    return x*y;
}
int div(int x, int y){
    return x/y;
}
int mod(int x, int y){
    return x%y;
}
int main(){
    char choice;
    int a,b;
    printf("1. Add\n");
    printf("2. Sub\n");
    printf("3. Mul\n");
    printf("4. Div\n");
    printf("5. Mod\n");

    printf("Enter the Serial Number : ");
    scanf("%c",&choice);

    switch(choice){
        case '1':
        printf("Enter the First Number : ");
        scanf("%d", &a);
        printf("Enter the Second Number : ");
        scanf("%d", &b);
        printf("The Sum of Following Numbers is %d\n",add(a,b));
        break;
        case '2':
        printf("Enter the First Number : ");
        scanf("%d", &a);
        printf("Enter the Second Number : ");
        scanf("%d", &b);
        printf("The Sub of Following Numbers is %d\n", sub(a,b));
        break;
        case '3':
        printf("Enter the First Number : ");
        scanf("%d", &a);
        printf("Enter the Second Number : ");
        scanf("%d", &b);
        printf("The Mul of Following Numbers is %d\n", mul(a,b));
        break;
        case '4':
         printf("Enter the First Number : ");
        scanf("%d", &a);
        printf("Enter the Second Number : ");
        scanf("%d", &b);
        printf("The Div of Following Numbers is %d\n", div(a,b));
        break;
        case '5':
         printf("Enter the First Number : ");
        scanf("%d", &a);
        printf("Enter the Second Number : ");
        scanf("%d", &b);
        printf("The Mod of Following Numbers is %d\n", mod(a,b));
        break;

        default:
        printf("Invalid Input");
    }
}