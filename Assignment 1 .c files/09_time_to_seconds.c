#include <stdio.h>

int main(void) {
    int hours, minutes, seconds, total;
    printf("Enter hours minutes seconds: ");
    scanf("%d %d %d", &hours, &minutes, &seconds);
    total = hours * 3600 + minutes * 60 + seconds;
    printf("Total seconds = %d\n", total);
    return 0;
}
