#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

void printStudentsAbove500(struct Student s[], int n) {
    printf("\nStudents with marks greater than 500:\n");
    for (int i = 0; i < n; i++)
        if (s[i].marks > 500)
            printf("Roll: %d, Name: %s, Marks: %.2f\n", s[i].roll, s[i].name, s[i].marks);
}

int main(void) {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);
    struct Student s[n];
    for (int i = 0; i < n; i++) {
        printf("Enter roll, name and marks for student %d: ", i + 1);
        scanf("%d %[^\n] %f", &s[i].roll, s[i].name, &s[i].marks);
    }
    printStudentsAbove500(s, n);
    return 0;
}
