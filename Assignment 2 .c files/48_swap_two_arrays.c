#include <stdio.h>

int main(void) {
    int a[10], b[10], temp;
    printf("Enter first array: ");
    for (int i = 0; i < 10; i++) scanf("%d", &a[i]);
    printf("Enter second array: ");
    for (int i = 0; i < 10; i++) scanf("%d", &b[i]);
    for (int i = 0; i < 10; i++) {
        temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }
    printf("First array: ");
    for (int i = 0; i < 10; i++) printf("%d ", a[i]);
    printf("\nSecond array: ");
    for (int i = 0; i < 10; i++) printf("%d ", b[i]);
    printf("\n");
    return 0;
}
