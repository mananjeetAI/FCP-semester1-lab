#include <stdio.h>

int main(void) {
    FILE *file;
    int roll, marks;
    char name[50];
    file = fopen("SVNITSTUDENT.DAT", "a");
    if (file == NULL) {
        printf("Unable to open file.\n");
        return 1;
    }
    printf("Enter roll number: ");
    scanf("%d", &roll);
    printf("Enter name: ");
    scanf(" %[^\n]", name);
    printf("Enter total marks: ");
    scanf("%d", &marks);
    fprintf(file, "%d %s %d\n", roll, name, marks);
    fclose(file);
    printf("Information appended to SVNITSTUDENT.DAT\n");
    return 0;
}
