/*
Problem Statement: 
Write a program in C to accept marks of five courses of a student and compute the result. 
A student is considered PASS if he/she scores 40 marks or more in each course. 
If the student passes, calculate the aggregate percentage and assign the grade as follows:
•	Aggregate ≥ 75% : Distinction
•	Aggregate ≥ 60% and < 75% : First Division
•	Aggregate ≥ 50% and < 60% : Second Division
•	Aggregate ≥ 40% and < 50% : Third Division
*/

#include <stdio.h>
#include <conio.h>

int main(int argc, char const *argv[])
{
    int marks, Distinction, FirstDivision, SecondDivision, ThirdDivision;
    printf("Enter the marks:");
    scanf("%d", &marks);
    
    while(marks > 0 )
    {
        
        if(marks >= 75 && marks >= 40)
        {
            printf("Congrats, you got distinction");
            break;
        }
        else if(marks >= 60 && marks<75  && marks >= 40 )
        {
            printf("You got first division");
            break;
        }
        else if(marks < 60 && marks >= 50 && marks >= 40 )
        {
            printf("you got second division");
            break;
        }
        else if (marks < 50 && marks >= 40 )
        {
            printf("you got third division");
            break;
        }
        else
        {
            printf("You are failed!");
            break;
        }
    }
    return 0;
}