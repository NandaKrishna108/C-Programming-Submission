/*
Problem Statement: 
Create a C program to demonstrate Call by Value versus Call by Reference 
by swapping two integers. The program must:
- Implement a function to swap local copies (Value).
- Implement a function to swap actual memory addresses using pointers (Reference).
*/

#include <stdio.h>

void swapByValue(int a, int b) {
    int temp;
    temp = a;
    a = b;
    b = temp;
}

void swapByReference(int *x, int *y) {
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int num1, num2;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    int a = num1, b = num2;
    int x = num1, y = num2;

    // 1. Swapping without pointers 
    swapByValue(a, b);
    printf("After swapping without pointers: a = %d b = %d\n", b, a);

    // 2. Swapping with pointers 
    swapByReference(&x, &y);
    printf("After swapping with pointers: x = %d y = %d\n", x, y);

    return 0;
}