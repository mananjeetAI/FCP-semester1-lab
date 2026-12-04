#include <stdio.h>

int main(void) {
    float marks[5], total = 0.0f;
    printf("Enter marks of 5 subjects: ");
    for (int i = 0; i < 5; i++) {
        scanf("%f", &marks[i]);
        total += marks[i];
    }
    printf("Total = %.2f\nPercentage = %.2f%%\n", total, total / 5.0f);
    return 0;
}
