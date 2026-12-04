#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int n, i, j;
    char **names, temp[100];
    printf("Enter number of names: ");
    scanf("%d", &n);
    names = (char **)malloc(n * sizeof(char *));
    for (i = 0; i < n; i++) {
        names[i] = (char *)malloc(100 * sizeof(char));
        printf("Enter name %d: ", i + 1);
        scanf(" %[^\n]", names[i]);
    }
    for (i = 0; i < n - 1; i++)
        for (j = i + 1; j < n; j++)
            if (strcmp(*(names + i), *(names + j)) > 0) {
                strcpy(temp, *(names + i));
                strcpy(*(names + i), *(names + j));
                strcpy(*(names + j), temp);
            }
    printf("Names in ascending order:\n");
    for (i = 0; i < n; i++) printf("%s\n", *(names + i));
    for (i = 0; i < n; i++) free(names[i]);
    free(names);
    return 0;
}
