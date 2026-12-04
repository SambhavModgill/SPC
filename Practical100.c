//Grade Calculation Using if-else and switch-case

#include <stdio.h>

int main()
{
    int marks, grade;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if(marks >= 90 && marks <= 100)
        grade = 1;
    else if(marks >= 75)
        grade = 2;
    else if(marks >= 60)
        grade = 3;
    else if(marks >= 40)
        grade = 4;
    else if(marks >= 0)
        grade = 5;
    else
        grade = 0;

    printf("\n");

    switch(grade)
    {
        case 1:
            printf("Grade A - Excellent!");
            break;

        case 2:
            printf("Grade B - Very Good!");
            break;

        case 3:
            printf("Grade C - Good!");
            break;

        case 4:
            printf("Grade D - Pass");
            break;

        case 5:
            printf("Grade F - Needs Improvement");
            break;

        default:
            printf("Invalid marks!");
    }

    return 0;
}
