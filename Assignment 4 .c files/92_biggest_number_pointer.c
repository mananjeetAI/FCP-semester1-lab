#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, i, *a, max;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    a = (int *)malloc(n * sizeof(int));
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", a + i);
    max = *a;
    for (i = 1; i < n; i++)
        if (*(a + i) > max) max = *(a + i);
    printf("Biggest number = %d\n", max);
    free(a);
    return 0;
}
