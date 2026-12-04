#include <stdio.h>

int main(void) {
    float marks[5], total = 0.0f, percentage;
    printf("Enter marks of 5 subjects: ");
    for (int i = 0; i < 5; i++) {
        scanf("%f", &marks[i]);
        total += marks[i];
    }
    percentage = total / 5.0f;
    if (percentage >= 60.0f)
        printf("First Division\n");
    else if (percentage >= 50.0f)
        printf("Second Division\n");
    else if (percentage >= 40.0f)
        printf("Third Division\n");
    else
        printf("Fail\n");
    return 0;
}
