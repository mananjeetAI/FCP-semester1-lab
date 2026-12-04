#include <stdio.h>

int main(void) {
    char str[200];
    int i = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    while (str[i] != '\0') i++;
    printf("Length = %d\n", i);
    return 0;
}
