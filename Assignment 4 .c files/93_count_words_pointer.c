#include <stdio.h>

int main(void) {
    char str[200], *p;
    int words = 0, inWord = 0;
    printf("Enter a line of text: ");
    scanf(" %[^\n]", str);
    p = str;
    while (*p != '\0') {
        if (*p == ' ' || *p == '\t')
            inWord = 0;
        else if (!inWord) {
            words++;
            inWord = 1;
        }
        p++;
    }
    printf("Number of words = %d\n", words);
    return 0;
}
