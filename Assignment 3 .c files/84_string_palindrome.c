#include <stdio.h>

int main(void) {
    char str[200];
    int i = 0, j;
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    while (str[i] != '\0') i++;
    j = i - 1;
    i = 0;
    while (i < j && str[i] == str[j]) {
        i++;
        j--;
    }
    printf(i >= j ? "String is Palindrome\n" : "String is Not Palindrome\n");
    return 0;
}
