#include <stdio.h>

int main(void) {
    int n, factors = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
        if (n % i == 0) factors++;
    if (n < 2)
        printf("Neither prime nor composite\n");
    else
        printf("%d is %s\n", n, factors == 2 ? "Prime" : "Composite");
    return 0;
}
