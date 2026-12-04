#include <stdio.h>

int main(void) {
    int a[10], positive = 0, negative = 0, zero = 0;
    printf("Enter 10 integers: ");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
        if (a[i] > 0) positive++;
        else if (a[i] < 0) negative++;
        else zero++;
    }
    printf("Positive = %d, Negative = %d, Zero = %d\n", positive, negative, zero);
    return 0;
}
