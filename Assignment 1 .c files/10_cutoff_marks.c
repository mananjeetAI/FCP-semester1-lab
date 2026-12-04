#include <stdio.h>

int main(void) {
    float maths, physics, chemistry, entrance, cutoff;
    printf("Enter Mathematics (out of 200), Physics (out of 200), Chemistry (out of 200), Entrance (out of 100): ");
    scanf("%f %f %f %f", &maths, &physics, &chemistry, &entrance);
    cutoff = maths / 2.0f + physics / 2.0f + chemistry / 2.0f + entrance;
    printf("Cutoff mark = %.2f\n", cutoff);
    return 0;
}
