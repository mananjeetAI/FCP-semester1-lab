#include <stdio.h>

int main(void) {
    char ch = 'A';
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= i; j++)
            printf("%c", ch + j - 1);
        printf("\n");
    }
    return 0;
}
