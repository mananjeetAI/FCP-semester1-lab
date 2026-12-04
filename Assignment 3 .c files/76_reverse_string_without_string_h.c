#include <stdio.h>

int main(void) {
    char str[200];
    int i = 0, j;
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    while (str[i] != '\0') i++;
    for (j = i - 1; j >= 0; j--) printf("%c", str[j]);
    printf("\n");
    return 0;
}
