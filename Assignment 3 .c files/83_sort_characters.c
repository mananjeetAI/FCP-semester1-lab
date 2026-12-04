#include <stdio.h>

int main(void) {
    char str[200];
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    for (int i = 0; str[i] != '\0'; i++)
        for (int j = i + 1; str[j] != '\0'; j++)
            if (str[i] > str[j]) {
                char temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
    printf("Sorted string = %s\n", str);
    return 0;
}
