#include <stdio.h>

int main(void) {
    int n, sum = 0;
    printf("Enter numbers (negative to stop): ");
    while (1) {
        scanf("%d", &n);
        if (n < 0) break;
        sum += n;
    }
    printf("Sum = %d\n", sum);
    return 0;
}
