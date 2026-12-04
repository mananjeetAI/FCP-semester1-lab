#include <stdio.h>

int stringLength(char str[]) {
    int i = 0;
    while (str[i] != '\0') i++;
    return i;
}

int main(void) {
    char str[200];
    printf("Enter a line of text: ");
    scanf(" %[^\n]", str);
    printf("Length = %d\n", stringLength(str));
    return 0;
}
