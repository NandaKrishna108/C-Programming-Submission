/*
Problem Statement: 
Write a program in C to accept a number from the user and compute the following:
a)	Square root of the number
b)	Square of the number
c)	Cube of the number
d)	Check whether the number is prime
e)	Factorial of the number
f)	Prime factors of the number
*/

#include <stdio.h>
#include <math.h>

int main() {
    int x, a;
    double c = 0; 

    printf("Enter the number: ");
    scanf("%d", &a);
    printf("1: Square Root\n2: Square\n3: Cube\n4: Check Prime\n5: Factorial\n6: Prime Factors\nChoice: ");
    scanf("%d", &x);

    switch(x) {
        case 1:
            c = sqrt(a);
            break;
        case 2:
            c = a * a;
            break;
        case 3:
            c = a * a * a;
            break;
        case 4:
            if (a < 2) c = 0; 
            else {
                c = 1; 
                for(int i = 2; i <= sqrt(a); i++) { 
                    if (a % i == 0) {
                        c = 0; 
                        break;
                    }
                }
            }
            break;
        case 5:
            c = 1;
            for(int i = 1; i <= a; i++) c *= i;
            break;
        case 6:
            printf("Prime factors: ");
            for(int i = 2; i <= a; i++) {
                while (a % i == 0) {
                    printf("%d ", i);
                    a /= i;
                }
            }
            printf("\n");
            return 0; 
        default:
            printf("Invalid choice!\n");
            return 1;
    }

    // Output handling
    if (x == 4) {
        printf(c ? "The number is prime.\n" : "The number is not prime.\n");
    } else if (x == 1) {
        printf("Result: %.2f\n", c);
    } else {
        printf("Result: %.0f\n", c);
    }

    return 0;
}