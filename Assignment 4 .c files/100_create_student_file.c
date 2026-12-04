#include <stdio.h>

int main(void) {
    FILE *file;
    int n, i, roll, marks;
    char name[50];
    file = fopen("SVNITSTUDENT.DAT", "w");
    if (file == NULL) {
        printf("Unable to create file.\n");
        return 1;
    }
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter roll number: ");
        scanf("%d", &roll);
        printf("Enter name: ");
        scanf(" %[^\n]", name);
        printf("Enter total marks: ");
        scanf("%d", &marks);
        fprintf(file, "%d %s %d\n", roll, name, marks);
    }
    fclose(file);
    printf("Student details stored in SVNITSTUDENT.DAT\n");
    return 0;
}
