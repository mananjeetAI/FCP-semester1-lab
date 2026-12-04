#include <stdio.h>

int main(void) {
    char first[200], second[200];
    int i = 0, difference = 0;
    printf("Enter first string: ");
    scanf(" %[^\n]", first);
    printf("Enter second string: ");
    scanf(" %[^\n]", second);
    while (first[i] != '\0' || second[i] != '\0') {
        if (first[i] != second[i]) {
            difference = first[i] - second[i];
            break;
        }
        i++;
    }
    printf(difference == 0 ? "Strings are equal\n" :
           difference < 0 ? "First string is smaller\n" :
                            "First string is larger\n");
    return 0;
}
