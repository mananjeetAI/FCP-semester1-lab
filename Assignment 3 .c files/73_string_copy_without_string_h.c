#include <stdio.h>

int main(void) {
    char source[200], destination[200];
    int i = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", source);
    while (source[i] != '\0') {
        destination[i] = source[i];
        i++;
    }
    destination[i] = '\0';
    printf("Copied string = %s\n", destination);
    return 0;
}
