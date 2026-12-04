#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, *source, *destination, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    source = (int *)malloc(n * sizeof(int));
    destination = (int *)malloc(n * sizeof(int));
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", source + i);
    for (i = 0; i < n; i++) *(destination + i) = *(source + i);
    printf("Copied array: ");
    for (i = 0; i < n; i++) printf("%d ", *(destination + i));
    printf("\n");
    free(source);
    free(destination);
    return 0;
}
