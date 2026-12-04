#include <stdio.h>

int main(void) {
    int a[10], even = 0, odd = 0;
    printf("Enter 10 integers: ");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
        if (a[i] % 2 == 0) even++;
        else odd++;
    }
    printf("Even elements = %d\nOdd elements = %d\n", even, odd);
    return 0;
}
