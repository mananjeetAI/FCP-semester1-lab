#include <stdio.h>

int main(void) {
    int n;
    unsigned long long factorial = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n");
        return 0;
    }
    for (int i = 2; i <= n; i++) factorial *= i;
    printf("Factorial = %llu\n", factorial);
    return 0;
}
