#include <stdio.h>

void printFibonacci(int n) {
    int first = 0, second = 1, next;
    for (int i = 0; i < n; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
}

int main(void) {
    int n;
    printf("Enter number of terms: ");
    scanf("%d", &n);
    printFibonacci(n);
    printf("Test N=5: "); printFibonacci(5);
    printf("Test N=10: "); printFibonacci(10);
    printf("Test N=15: "); printFibonacci(15);
    return 0;
}
