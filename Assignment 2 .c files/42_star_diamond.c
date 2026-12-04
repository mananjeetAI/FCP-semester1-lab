#include <stdio.h>

int main(void) {
    for (int i = 1; i <= 4; i++) {
        for (int j = 1; j <= i * 2 - 1; j++)
            printf("*");
        printf("\n");
    }
    for (int i = 3; i >= 1; i--) {
        for (int j = 1; j <= i * 2 - 1; j++)
            printf("*");
        printf("\n");
    }
    return 0;
}
