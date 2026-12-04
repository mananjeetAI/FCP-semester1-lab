#include <stdio.h>

int main(void) {
    int a[10], b[10], c[10];
    printf("Enter first array of 10 integers: ");
    for (int i = 0; i < 10; i++) scanf("%d", &a[i]);
    printf("Enter second array of 10 integers: ");
    for (int i = 0; i < 10; i++) scanf("%d", &b[i]);
    printf("Result: ");
    for (int i = 0; i < 10; i++) {
        c[i] = a[i] + b[i];
        printf("%d ", c[i]);
    }
    printf("\n");
    return 0;
}
