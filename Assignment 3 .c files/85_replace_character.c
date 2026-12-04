#include <stdio.h>

int main(void) {
    char str[200], oldChar, newChar;
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    printf("Enter character to replace: ");
    scanf(" %c", &oldChar);
    printf("Enter replacement character: ");
    scanf(" %c", &newChar);
    for (int i = 0; str[i] != '\0'; i++)
        if (str[i] == oldChar) str[i] = newChar;
    printf("Updated string = %s\n", str);
    return 0;
}
