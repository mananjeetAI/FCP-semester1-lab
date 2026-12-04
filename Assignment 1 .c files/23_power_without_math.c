#include <stdio.h>

int main(void) {
    int base, exponent, i;
    long long result = 1;
    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exponent);
    if (exponent < 0) {
        printf("This program supports only non-negative exponents.\n");
        return 0;
    }
    for (i = 0; i < exponent; i++) result *= base;
    printf("%d ^ %d = %lld\n", base, exponent, result);
    return 0;
}
