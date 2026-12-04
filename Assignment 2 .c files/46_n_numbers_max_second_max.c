#include <stdio.h>

int main(void) {
    int n, value, max, second;
    printf("Enter N: ");
    scanf("%d", &n);
    if (n < 2) return 0;
    printf("Enter %d numbers: ", n);
    scanf("%d %d", &max, &second);
    if (second > max) {
        int temp = max;
        max = second;
        second = temp;
    }
    for (int i = 2; i < n; i++) {
        scanf("%d", &value);
        if (value > max) {
            second = max;
            max = value;
        } else if (value > second) {
            second = value;
        }
    }
    printf("Maximum = %d\nSecond Maximum = %d\n", max, second);
    return 0;
}
