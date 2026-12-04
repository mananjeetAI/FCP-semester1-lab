#include <stdio.h>

int main(void) {
    int n;
    double sum = 0.0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        unsigned long long factorial = 1;
        for (int j = 2; j <= i; j++) factorial *= j;
        sum += (double)i / factorial;
    }
    printf("Sum = %.4f\n", sum);
    return 0;
}
