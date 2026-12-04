#include <stdio.h>

int main(void) {
    int total, hours, minutes, seconds;
    printf("Enter total seconds: ");
    scanf("%d", &total);
    hours = total / 3600;
    total %= 3600;
    minutes = total / 60;
    seconds = total % 60;
    printf("%d hours %d minutes %d seconds\n", hours, minutes, seconds);
    return 0;
}
