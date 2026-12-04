#include <stdio.h>
#include <string.h>

int main(void) {
    char first[200], second[100], copy[200];
    printf("Enter first string: ");
    scanf(" %[^\n]", first);
    printf("Enter second string: ");
    scanf(" %[^\n]", second);
    printf("Length of first = %lu\n", (unsigned long)strlen(first));
    strcpy(copy, first);
    printf("Copied = %s\n", copy);
    strcat(first, second);
    printf("Concatenated = %s\n", first);
    printf("Copy comparison = %d\n", strcmp(copy, second));
    for (int i = 0, j = (int)strlen(copy) - 1; i < j; i++, j--) {
        char temp = copy[i];
        copy[i] = copy[j];
        copy[j] = temp;
    }
    printf("Reversed copy = %s\n", copy);
    return 0;
}
