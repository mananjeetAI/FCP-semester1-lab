#include <stdio.h>

int main(void) {
    char str[200];
    int lower = 0, upper = 0, digit = 0, special = 0;
    printf("Enter a line of text: ");
    scanf(" %[^\n]", str);
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') lower++;
        else if (str[i] >= 'A' && str[i] <= 'Z') upper++;
        else if (str[i] >= '0' && str[i] <= '9') digit++;
        else if (str[i] != ' ') special++;
    }
    printf("Lowercase = %d\nUppercase = %d\nDigits = %d\nSpecial symbols = %d\n",
           lower, upper, digit, special);
    return 0;
}
