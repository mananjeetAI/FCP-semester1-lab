#include <stdio.h>

int main(void) {
    int number, *p, square, cube;
    printf("Enter a number: ");
    scanf("%d", &number);
    p = &number;
    square = (*p) * (*p);
    cube = (*p) * (*p) * (*p);
    printf("Square = %d\nCube = %d\n", square, cube);
    return 0;
}
