#include <stdio.h>

int isPalindrome(int n) {
    int original = n, reverse = 0;
    while (n > 0) {
        reverse = reverse * 10 + n % 10;
        n /= 10;
    }
    return original == reverse;
}

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("%d is %s\n", n, isPalindrome(n) ? "Palindrome" : "Not Palindrome");
    return 0;
}
