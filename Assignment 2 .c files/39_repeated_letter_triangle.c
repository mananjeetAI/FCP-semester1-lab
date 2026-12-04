#include <stdio.h>

int main(void) {
    for (char ch = 'A'; ch <= 'E'; ch++) {
        for (char j = 'A'; j <= ch; j++)
            printf("%c", ch);
        printf("\n");
    }
    return 0;
}
