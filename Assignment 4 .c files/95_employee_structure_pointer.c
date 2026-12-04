#include <stdio.h>

struct Employee {
    int employeeNumber;
    char name[50];
    double basicPay;
};

int main(void) {
    struct Employee employees[50], *p;
    int n, i;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    p = employees;
    for (i = 0; i < n; i++) {
        printf("Employee %d number: ", i + 1);
        scanf("%d", &(p + i)->employeeNumber);
        printf("Employee %d name: ", i + 1);
        scanf(" %[^\n]", (p + i)->name);
        printf("Employee %d basic pay: ", i + 1);
        scanf("%lf", &(p + i)->basicPay);
    }
    printf("\nEmployee List:\n");
    for (i = 0; i < n; i++)
        printf("Number: %d, Name: %s, Basic Pay: %.2f\n",
               (p + i)->employeeNumber, (p + i)->name, (p + i)->basicPay);
    return 0;
}
