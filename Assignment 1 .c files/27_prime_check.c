#include <stdio.h>

int main(void) {
    int n, isPrime = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 2) isPrime = 0;
    for (int i = 2; i * i <= n && isPrime; i++)
        if (n % i == 0) isPrime = 0;
    printf("%d is %s\n", n, isPrime ? "Prime" : "Not Prime");
    return 0;
}
