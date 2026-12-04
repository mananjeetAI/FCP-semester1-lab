#include <stdio.h>

int main(void) {
    char name[200];
    printf("Enter your name: ");
    scanf(" %[^\n]", name);
    printf("ASCII codes:\n");
    for (int i = 0; name[i] != '\0'; i++)
        printf("%d ", (unsigned char)name[i]);
    printf("\n");
    return 0;
}
