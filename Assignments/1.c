/*
Problem Statement: 
Write a program in C to check whether a given year is Leap Year 
*/

#include<stdio.h>
int main()
{
    int y;
    printf("Enter year: ");
    scanf("%d",&y);

    if(y%400==0)
    {
        printf("Leap");
    }
    else if(y%100==0)
    {
        printf("Not Leap");
    }
    else if(y%4==0)
    {
        printf("Leap");
    }
    else
    {
        printf("Not Leap");
    }
return 0;
}