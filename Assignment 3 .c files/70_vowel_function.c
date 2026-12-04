#include <stdio.h>

int isVowel(char ch) {
    if (ch >= 'A' && ch <= 'Z') ch += 32;
    return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
}

int main(void) {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    printf("%c is %s\n", ch, isVowel(ch) ? "a vowel" : "not a vowel");
    return 0;
}
