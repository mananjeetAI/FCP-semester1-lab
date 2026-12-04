#include <stdio.h>

int main(void) {
    int n, original, reverse = 0, digit;
    printf("Enter a number: ");
    scanf("%d", &n);
    original = n;
    while (n > 0) {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n /= 10;
    }
    printf("%d is %s\n", original, reverse == original ? "Palindrome" : "Not Palindrome");
    return 0;
}
