#include <stdio.h>

enum Color { RED, GREEN, BLUE, YELLOW };

int main(void) {
    int color;
    printf("Enter color (0=RED, 1=GREEN, 2=BLUE, 3=YELLOW): ");
    scanf("%d", &color);
    switch ((enum Color)color) {
        case RED:
            printf("Hexadecimal color code: #FF0000\n");
            break;
        case GREEN:
            printf("Hexadecimal color code: #008000\n");
            break;
        case BLUE:
            printf("Hexadecimal color code: #0000FF\n");
            break;
        case YELLOW:
            printf("Hexadecimal color code: #FFFF00\n");
            break;
        default:
            printf("Invalid color.\n");
    }
    return 0;
}
