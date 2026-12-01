// Write a C program to take two integers as input from the user and perform basic arithmetic operations: addition, subtraction, multiplication, and division.

#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("Sum = %d\n", a + b);
    printf("Difference = %d\n", a - b);
    printf("Product = %d\n", a * b);

    if (b != 0) {
        printf("Quotient = %.2f\n", (float)a / b);
    } else {
        printf("Division by zero is not allowed.\n");
    }

    return 0;
}
