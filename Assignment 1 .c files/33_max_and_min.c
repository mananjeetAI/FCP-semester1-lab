#include <stdio.h>

int main(void) {
    int n, value, max, min;
    printf("Enter number of values: ");
    scanf("%d", &n);
    if (n <= 0) return 0;
    printf("Enter %d numbers: ", n);
    scanf("%d", &value);
    max = min = value;
    for (int i = 1; i < n; i++) {
        scanf("%d", &value);
        if (value > max) max = value;
        if (value < min) min = value;
    }
    printf("Max = %d, Min = %d\n", max, min);
    return 0;
}
