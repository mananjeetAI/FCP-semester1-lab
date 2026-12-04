#include <stdio.h>

int isArmstrong(int n) {
    int original = n, sum = 0, digit;
    while (n > 0) {
        digit = n % 10;
        sum += digit * digit * digit;
        n /= 10;
    }
    return sum == original;
}

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("%d is %s\n", n, isArmstrong(n) ? "Armstrong" : "Not Armstrong");
    return 0;
}
