#include <stdio.h>

int main(void) {
    int a, b;
    char op;
    printf("Enter two numbers and an operator: ");
    scanf("%d %d %c", &a, &b, &op);
    switch (op) {
        case 'A': printf("Sum = %d\n", a + b); break;
        case 'S': printf("Difference = %d\n", a - b); break;
        case 'M': printf("Product = %d\n", a * b); break;
        case 'D':
            if (b != 0) printf("Quotient = %.2f\n", (float)a / b);
            else printf("Division by zero is not allowed.\n");
            break;
        default: printf("Invalid task code.\n");
    }
    return 0;
}
