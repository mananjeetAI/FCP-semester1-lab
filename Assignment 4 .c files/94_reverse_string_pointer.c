#include <stdio.h>

int main(void) {
    char source[200], destination[200];
    char *p = source, *q;
    int length = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", source);
    while (*p != '\0') {
        length++;
        p++;
    }
    q = destination;
    p = source + length - 1;
    while (p >= source) *q++ = *p--;
    *q = '\0';
    printf("Reversed string = %s\n", destination);
    return 0;
}
