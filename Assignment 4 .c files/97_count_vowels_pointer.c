#include <stdio.h>

int main(void) {
    char str[200], *p, ch;
    int count = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    p = str;
    while (*p != '\0') {
        ch = *p;
        if (ch >= 'A' && ch <= 'Z') ch += 32;
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') count++;
        p++;
    }
    printf("Number of vowels = %d\n", count);
    return 0;
}
