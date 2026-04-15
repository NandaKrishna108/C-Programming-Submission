/*
Problem Statement: 
Write a C program to accept student details and display result
using an array of structures.
*/

#include <stdio.h>
#include <string.h>

struct Student {
    int rollNo;
    char name[50];
    float marks[3];
    float total;
    float percentage;
};

int main() {
    int n, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);
    getchar(); 

    struct Student s[n];

    for (i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        
        printf("Roll Number: ");
        scanf("%d", &s[i].rollNo);
        getchar(); 

        printf("Name: ");
      
        fgets(s[i].name, sizeof(s[i].name), stdin);
        s[i].name[strcspn(s[i].name, "\n")] = 0; 

        s[i].total = 0;
        printf("Marks in 3 subjects: ");
        for (j = 0; j < 3; j++) {
            scanf("%f", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }
        s[i].percentage = s[i].total / 3.0;
    }

    printf("\n%-10s %-20s %-10s %-10s\n", "Roll No", "Name", "Total", "Perc%");
    for (i = 0; i < n; i++) {
        printf("%-10d %-20s %-10.2f %-10.2f%%\n", 
               s[i].rollNo, s[i].name, s[i].total, s[i].percentage);
    }

    return 0;
}