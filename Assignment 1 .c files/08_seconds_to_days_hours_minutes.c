#include <stdio.h>

int main(void) {
    long long seconds = 31558150LL;
    int days = (int)(seconds / 86400);
    seconds %= 86400;
    int hours = (int)(seconds / 3600);
    seconds %= 3600;
    int minutes = (int)(seconds / 60);
    seconds %= 60;
    printf("%d days, %d hours, %d minutes, %lld seconds\n",
           days, hours, minutes, seconds);
    return 0;
}
