#include <stdio.h>

int main(void) {
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int source[n], destination[n];
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &source[i]);
    for (i = 0; i < n; i++) *(destination + i) = *(source + n - i - 1);
    printf("Reverse-copied array: ");
    for (i = 0; i < n; i++) printf("%d ", *(destination + i));
    printf("\n");
    return 0;
}
