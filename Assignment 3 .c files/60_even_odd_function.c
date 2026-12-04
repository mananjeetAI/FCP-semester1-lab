#include <stdio.h>

void checkEvenOdd(int n) {
    printf("%d is %s\n", n, n % 2 == 0 ? "Even" : "Odd");
}

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    checkEvenOdd(n);
    return 0;
}
