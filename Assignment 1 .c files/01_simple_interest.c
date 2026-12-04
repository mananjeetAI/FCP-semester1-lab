#include <stdio.h>

int main(void) {
    float principal, rate, time, simpleInterest;
    printf("Enter principal, rate and time: ");
    scanf("%f %f %f", &principal, &rate, &time);
    simpleInterest = (principal * rate * time) / 100.0f;
    printf("Simple Interest = %.2f\n", simpleInterest);
    return 0;
}
