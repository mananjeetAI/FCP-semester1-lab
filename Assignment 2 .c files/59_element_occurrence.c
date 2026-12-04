#include <stdio.h>

int main(void) {
    int n, key, count = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element: ");
    scanf("%d", &key);
    for (int i = 0; i < n; i++)
        if (a[i] == key) count++;
    printf("Occurrence count = %d\n", count);
    return 0;
}
