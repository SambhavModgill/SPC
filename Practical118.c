//Store Student Marks Using Array

#include <stdio.h>

int main()
{
    int marks[5], i;
    int total = 0, highest, lowest;
    float average;

    printf("Enter marks of 5 students:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
    }

    highest = marks[0];
    lowest = marks[0];

    for(i = 0; i < 5; i++)
    {
        total = total + marks[i];

        if(marks[i] > highest)
            highest = marks[i];

        if(marks[i] < lowest)
            lowest = marks[i];
    }

    average = total / 5.0;

    printf("Total Marks = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Highest Marks = %d\n", highest);
    printf("Lowest Marks = %d\n", lowest);

    return 0;
}
