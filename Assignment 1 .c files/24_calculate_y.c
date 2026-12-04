#include <stdio.h>

int main(void) {
    double x, y;
    int n;
    printf("Enter x and n: ");
    scanf("%lf %d", &x, &n);
    if (n == 1)
        y = 1.0 + x;
    else if (n == 2)
        y = 1.0 + x / 2.0;
    else if (n == 3)
        y = 1.0 + x * n;
    else
        y = 1.0 + n * x;
    printf("Y = %.4f\n", y);
    return 0;
}
