/*
Problem Statement: 
Write a menu driven program in C to implement the basic arithmetic 
operations such as Addition, Subtraction, Multiplication, and Division.
*/

#include <stdio.h>

int main() {
    float a, b;
    int c;

    printf("Select your preference no.\n");
    printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n");
    scanf("%d", &c);

    printf("Enter a = ");
    scanf("%f", &a);
    printf("Enter b = ");
    scanf("%f", &b);

    switch (c) {
        case 1:
            printf("Sum = %f\n", a + b);
            break; 
        case 2:
            printf("Difference = %f\n", a - b);
            break;
        case 3: {
            float s = 0; 
            int i = 0;
            while (i < b) {
                s = s + a;
                i++; 
            }
            printf("Product = %f\n", s);
            break;
        }
        case 4:
            if (b != 0) {
                printf("Quotient = %f\n", a / b);
            } else {
                printf("Error: Division by zero!\n");
            }
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}