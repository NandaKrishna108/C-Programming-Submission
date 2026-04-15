/*
Problem Statement: 
Write a C Program to calculate the salary of an employee given his basic pay 
(taken as input from the user). Calculate gross salary of employee. Let HRA 
be 10 % of basic pay and TA be 5% of basic pay. Let employees pay professional 
tax as 2% of  total salary. Calculate net salary payable after deductions.
*/

#include <stdio.h>
#include <conio.h>

int main()
{
    int salary, HRA, TA, PT, finalSalary;
    printf("Enter your salary:");
    scanf("%d", &salary);
    
    HRA = 0.1*salary;
    TA = 0.05*salary;
    PT = 0.2*salary;
    finalSalary = salary + HRA - TA - PT;

    printf("The final salary is %d+%d-%d-%d=%d", salary, HRA, TA, PT, finalSalary);
    return 0;  
}