#include <stdio.h>

int main(void) {
    int n, sumEven = 0, sumOdd = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
        (i % 2 == 0) ? (sumEven += i) : (sumOdd += i);
    printf("Sum of even numbers = %d\nSum of odd numbers = %d\n", sumEven, sumOdd);
    return 0;
}
