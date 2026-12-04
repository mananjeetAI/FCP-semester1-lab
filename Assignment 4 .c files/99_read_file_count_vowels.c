#include <stdio.h>

int main(void) {
    FILE *file;
    char filename[200], ch;
    int vowels = 0;
    printf("Enter text filename: ");
    scanf("%s", filename);
    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Unable to open file.\n");
        return 1;
    }
    while ((ch = fgetc(file)) != EOF) {
        if (ch >= 'A' && ch <= 'Z') ch += 32;
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels++;
    }
    fclose(file);
    printf("Number of vowels = %d\n", vowels);
    return 0;
}
