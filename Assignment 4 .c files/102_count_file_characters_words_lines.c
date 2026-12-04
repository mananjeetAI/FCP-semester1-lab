#include <stdio.h>

int main(void) {
    FILE *file;
    char filename[200];
    int ch, characters = 0, words = 0, lines = 0, inWord = 0, lastChar = 0;
    printf("Enter text filename: ");
    scanf("%s", filename);
    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Unable to open file.\n");
        return 1;
    }
    while ((ch = fgetc(file)) != EOF) {
        characters++;
        lastChar = ch;
        if (ch == '\n') lines++;
        if (ch == ' ' || ch == '\n' || ch == '\t')
            inWord = 0;
        else if (!inWord) {
            inWord = 1;
            words++;
        }
    }
    if (characters > 0 && lastChar != '\n') lines++;
    fclose(file);
    printf("Characters = %d\nWords = %d\nLines = %d\n", characters, words, lines);
    return 0;
}
