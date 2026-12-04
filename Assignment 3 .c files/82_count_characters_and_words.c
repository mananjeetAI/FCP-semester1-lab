#include <stdio.h>

int main(void) {
    char str[200];
    int characters = 0, words = 0, inWord = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    for (int i = 0; str[i] != '\0'; i++) {
        characters++;
        if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n')
            inWord = 0;
        else if (!inWord) {
            inWord = 1;
            words++;
        }
    }
    printf("Characters = %d\nWords = %d\n", characters, words);
    return 0;
}
