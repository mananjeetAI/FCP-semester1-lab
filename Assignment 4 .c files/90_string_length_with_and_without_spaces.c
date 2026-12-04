#include <stdio.h>

int main(void) {
    char str[200];
    int including = 0, excluding = 0;
    char *p;
    printf("Enter a line of text: ");
    scanf(" %[^\n]", str);
    p = str;
    while (*p != '\0') {
        including++;
        if (*p != ' ') excluding++;
        p++;
    }
    printf("Length including spaces = %d\n", including);
    printf("Length excluding spaces = %d\n", excluding);
    return 0;
}
