/*
Problem Statement: 
Write a program in C to accept a number from the user and 
print the digits of the number in reverse order.
*/

#include <stdio.h>

int main() {
    int n, remainder;

    printf("Number: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("Digits in reverse order: 0\n");
        return 0;
    }

    if (n < 0) {
        n = -n;
    }

    printf("Digits in reverse order: ");
    
    while (n > 0) {
        remainder = n % 10;
        printf("%d ", remainder);
        n = n / 10;
    }

    printf("\n");

    return 0;
}