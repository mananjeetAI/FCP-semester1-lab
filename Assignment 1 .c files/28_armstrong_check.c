#include <stdio.h>

int main(void) {
    int n, original, digit, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    original = n;
    while (n > 0) {
        digit = n % 10;
        sum += digit * digit * digit;
        n /= 10;
    }
    printf("%d is %s\n", original, sum == original ? "Armstrong" : "Not Armstrong");
    return 0;
}
