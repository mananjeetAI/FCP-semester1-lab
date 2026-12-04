#include <stdio.h>

int main(void) {
    long long n;
    printf("Enter a number: ");
    scanf("%lld", &n);
    n = n < 0 ? -n : n;
    while (n >= 10) {
        int sum = 0;
        while (n > 0) {
            sum += n % 10;
            n /= 10;
        }
        n = sum;
    }
    printf("Single digit answer = %lld\n", n);
    return 0;
}
