#include <stdio.h>

int main(void) {
    char str[200], ch;
    int i, found = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    printf("Enter character: ");
    scanf(" %c", &ch);
    for (i = 0; str[i] != '\0'; i++)
        if (str[i] == ch) { found = 1; break; }
    printf(found ? "Character is present at position %d\n" : "Character is not present\n", i + 1);
    return 0;
}
